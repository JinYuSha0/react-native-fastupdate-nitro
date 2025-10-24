#pragma once

#include "HybridFastupdateSpec.hpp"

using namespace margelo::nitro::fastupdatenitro;

class HybridFastupdate: public HybridFastupdateSpec {
public:
  HybridFastupdate(): HybridObject(TAG) {}
  
  ~HybridFastupdate() override = default;

  double add(double a, double b) override {
    return a + b;
  }
};

extern "C"
JNIEXPORT jdouble JNICALL
Java_com_margelo_nitro_fastupdatenitro_NitroFastupdateNitroPackage_testAdd(JNIEnv* env, jclass clazz, jdouble a, jdouble b) {
  HybridFastupdate fastupdate;
  return fastupdate.add(a, b);
}