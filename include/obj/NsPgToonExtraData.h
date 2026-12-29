/* Copyright (c) 2006, NIF File Format Library and Tools
All rights reserved.  Please see niflib.h for license. */

#ifndef _NSPGTOONEXTRADATA_H_
#define _NSPGTOONEXTRADATA_H_

#include "NiExtraData.h"

#include <array>

namespace Niflib
{

/*! Marks a geometry that a cartoon shader of the game draws. Written by hand: nif.xml doesn't have it.
 * Only the reindeer antlers of Fiesta Online (Hat_Antler00.nif) are known to use it. */
class NPTR_ISShader_v2 : public NiExtraData
{
public:
	NIFLIB_API static const Type TYPE;

	NIFLIB_API static NiObject* Create();
	NIFLIB_API virtual const Type& GetType() const;
};

/*! The settings of that shader. Only their size is known, not what each of them does. */
class NsPgToonExtraData : public NiExtraData
{
public:
	NIFLIB_API static const Type TYPE;

	NIFLIB_API static NiObject* Create();
	NIFLIB_API virtual const Type& GetType() const;

	NIFLIB_HIDDEN virtual void
	Read(istream& in, list<unsigned int>& link_stack, const NifInfo& info);
	NIFLIB_HIDDEN virtual void Write(
		ostream& out,
		const map<NiObjectRef, unsigned int>& link_map,
		list<NiObject*>& missing_link_stack,
		const NifInfo& info) const;

private:
	std::array<byte, 40> settings{};
};

} // namespace Niflib
#endif
