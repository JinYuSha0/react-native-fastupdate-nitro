import { NitroModules } from 'react-native-nitro-modules'

import type { Fastupdate } from './specs/Fastupdate.nitro'

export const FastupdateHybridObject =
  NitroModules.createHybridObject<Fastupdate>('Fastupdate')
