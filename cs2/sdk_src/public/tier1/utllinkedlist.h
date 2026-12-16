//========= Copyright © 1996-2005, Valve Corporation, All rights reserved. ============//
//
// Purpose: Linked list container class
//
//=============================================================================//

#ifndef SOURCESDK_CS2_UTLLINKEDLIST_H
#define SOURCESDK_CS2_UTLLINKEDLIST_H

#ifdef _WIN32
#pragma once
#endif

#include <cstdint>

namespace SOURCESDK {
namespace CS2 {

// Based on https://github.com/alliedmodders/hl2sdk/blob/cs2/public/tier1/utllinkedlist.h
template <class T, class I = uint16_t>
struct UtlLinkedListElem_t {
	T m_Element;
	I m_Previous;
	I m_Next;
};

template <class T, class I = uint16_t>
class CUtlLinkedList {
public:
	static constexpr I InvalidIndex() { return static_cast<I>(~I(0)); }

	I Head() const { return m_Head; }
	I Next(I i) const { return m_pElements[i].m_Next; }
	const T& Element(I i) const { return m_pElements[i].m_Element; }
	const T& operator[](I i) const { return Element(i); }

	bool IsValid() const {
		constexpr I kAllocMask = static_cast<I>(~(I(1) << (sizeof(I) * 8 - 1)));
		return (m_nAllocated & kAllocMask) != 0 && m_pElements != nullptr;
	}

private:
	I m_nCount;
	I m_nAllocated;
	UtlLinkedListElem_t<T, I>* m_pElements;
	I m_Head;
	I m_Tail;
	I m_FirstFree;
	I m_ElementCount;
};

} // namespace CS2
} // namespace SOURCESDK

#endif // SOURCESDK_CS2_UTLLINKEDLIST_H
