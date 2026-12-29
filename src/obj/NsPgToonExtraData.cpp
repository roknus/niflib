/* Copyright (c) 2006, NIF File Format Library and Tools
All rights reserved.  Please see niflib.h for license. */

#include "../../include/obj/NsPgToonExtraData.h"
#include "../../include/NIF_IO.h"
using namespace Niflib;

const Type NPTR_ISShader_v2::TYPE("NPTR_ISShader_v2", &NiExtraData::TYPE);

NiObject* NPTR_ISShader_v2::Create()
{
	return new NPTR_ISShader_v2;
}

const Type& NPTR_ISShader_v2::GetType() const
{
	return TYPE;
}

const Type NsPgToonExtraData::TYPE("NsPgToonExtraData", &NiExtraData::TYPE);

NiObject* NsPgToonExtraData::Create()
{
	return new NsPgToonExtraData;
}

const Type& NsPgToonExtraData::GetType() const
{
	return TYPE;
}

void NsPgToonExtraData::Read(istream& in, list<unsigned int>& link_stack, const NifInfo& info)
{
	NiExtraData::Read(in, link_stack, info);
	for(auto& setting : settings)
		NifStream(setting, in, info);
}

void NsPgToonExtraData::Write(
	ostream& out,
	const map<NiObjectRef, unsigned int>& link_map,
	list<NiObject*>& missing_link_stack,
	const NifInfo& info) const
{
	NiExtraData::Write(out, link_map, missing_link_stack, info);
	for(const auto& setting : settings)
		NifStream(setting, out, info);
}
