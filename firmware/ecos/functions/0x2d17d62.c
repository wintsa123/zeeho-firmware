// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d16bb0、FUN_ram_02e6869e、FUN_ram_02d1c4fe、FUN_ram_02d1c568、FUN_ram_02d1c74c，使用字符串 "on "，并访问全局量 DAT_ram_02e76810，根据条件分支处理。
// 名称：FUN_ram_02d17d62
// 地址：0x2d17d62
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d17d62(int param_1)

{
  undefined4 uVar1;
  int local_14;

  local_14 = -1;
  FUN_ram_02d16bb0(param_1 + 5,&local_14);
  if (local_14 == 1) {
    FUN_ram_02e6869e("on\n");
    FUN_ram_02d1c4fe();
  }
  else if (local_14 == 0) {
    FUN_ram_02e6869e(&DAT_ram_02e76810);
    FUN_ram_02d1c568();
  }
  else {
    uVar1 = FUN_ram_02d1c74c();
    FUN_ram_02e6869e("state=%u\n",uVar1);
  }
  return 0;
}
