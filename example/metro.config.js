const path = require('path')
const { getDefaultConfig } = require('expo/metro-config')

const projectRoot = __dirname
const workspaceRoot = path.resolve(projectRoot, '..')

const config = getDefaultConfig(projectRoot)

// 1. 监听父目录
config.watchFolders = [workspaceRoot]

// 2. 直接解析到父目录的源码
config.resolver.extraNodeModules = {
  'react-native-fastupdate-nitro': workspaceRoot,
}

// 3. node_modules 路径
config.resolver.nodeModulesPaths = [
  path.resolve(projectRoot, 'node_modules'),
  path.resolve(workspaceRoot, 'node_modules'),
]

module.exports = config
