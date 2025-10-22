#include <jni.h>
#include "NitroFastupdateNitroOnLoad.hpp"

JNIEXPORT jint JNICALL JNI_OnLoad(JavaVM* vm, void*) {
  return margelo::nitro::fastupdatenitro::initialize(vm);
}
