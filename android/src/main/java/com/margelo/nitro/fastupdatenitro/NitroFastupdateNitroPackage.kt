package com.margelo.nitro.fastupdatenitro

import com.facebook.react.bridge.NativeModule
import com.facebook.react.bridge.ReactApplicationContext
import com.facebook.react.module.model.ReactModuleInfoProvider
import com.facebook.react.TurboReactPackage

class NitroFastupdateNitroPackage : TurboReactPackage() {
    override fun getModule(name: String, reactContext: ReactApplicationContext): NativeModule? = null

    override fun getReactModuleInfoProvider(): ReactModuleInfoProvider = ReactModuleInfoProvider { HashMap() }

    companion object {
        init {
            NitroFastupdateNitroOnLoad.initializeNative()
        }

        @JvmStatic external fun testAdd(a: Double, b: Double): Double
    }
}
