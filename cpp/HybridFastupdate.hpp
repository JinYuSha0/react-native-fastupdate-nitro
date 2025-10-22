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
