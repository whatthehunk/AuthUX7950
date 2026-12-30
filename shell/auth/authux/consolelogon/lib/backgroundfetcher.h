#pragma once
#include "pch.h"

class CBackground
{
public:

	static HRESULT GetButtonSet(UINT* buttonSet);
	static bool Is7950();
	static HRESULT GetBackground(HBITMAP* bitmap);

private:
	static bool _UseOEMBackground();
};
