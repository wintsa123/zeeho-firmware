// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a954、FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d4d638
// 地址：0x2d4d638
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4d638(undefined4 param_1)

{
  int iVar1;
  int unaff_gp;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0x1000e;
  local_14 = param_1;
  iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0xc),&local_18,8);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x40e,
                     "_DVD_PGC_CallBackRequesetShufflePlayback");
  }
  return 0;
}
