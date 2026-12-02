// ff-audio1x: 소리 분류는 "1x Lab" 빌드에서만 들어간다 (CMake 옵션 FFBGM_SOUND_LAB, 기본 꺼짐).
// 기본 빌드에는 분류 창·분류 코드·롬 소리 목록이 없다 (BgmReplacer 는 SoundCatalogLite.h 를 쓴다)
#pragma once

#ifdef FFBGM_SOUND_LAB
constexpr bool ffSoundLab() { return true; }
#else
constexpr bool ffSoundLab() { return false; }
#endif
