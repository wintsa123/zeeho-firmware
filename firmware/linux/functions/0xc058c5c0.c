// 功能：重新初始化 regmap 缓存：退出旧缓存与 debugfs，按新 config 更新格式和默认值字段并重建缓存。
// 名称：regmap_reinit_cache
// 地址：0xc058c5c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_reinit_cache(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  regcache_exit();
  regmap_debugfs_exit(param_1);
  *(undefined4 *)(param_1 + 0x9c) = param_2[0xf];
  *(undefined4 *)(param_1 + 0xa0) = param_2[5];
  *(undefined4 *)(param_1 + 0xa4) = param_2[6];
  *(undefined4 *)(param_1 + 0xa8) = param_2[7];
  *(undefined4 *)(param_1 + 0xac) = param_2[8];
  *(undefined4 *)(param_1 + 0xe8) = param_2[0x16];
  regmap_debugfs_init(param_1,*param_2);
  *(undefined2 *)(param_1 + 0xfc) = 0;
  regcache_init(param_1,param_2,extraout_r2,param_4);
  return;
}
