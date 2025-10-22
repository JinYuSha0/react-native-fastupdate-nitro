import type { HybridObject } from 'react-native-nitro-modules'

// TODO: Export specs that extend HybridObject<...> here
export interface Fastupdate
  extends HybridObject<{ android: 'c++'; ios: 'c++' }> {
  add(a: number, b: number): number
}
