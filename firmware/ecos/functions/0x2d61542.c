// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d60dca、FUN_ram_02d5484a、FUN_ram_02d61524、FUN_ram_02d5482e、FUN_ram_02e6869e，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d61542
// 地址：0x2d61542
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d61542(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_ram_02d60dca();
  if (iVar1 - 3U < 2) {
    FUN_ram_02d5484a();
    FUN_ram_02d61524();
    if (iVar1 == 4) {
      return 4;
    }
  }
  iVar2 = FUN_ram_02d5482e();
  if (iVar2 < 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pvr/pvr_core.c",0x10c,"DVDPVR_LinkPG");
    return -4;
  }
  if (iVar1 == 5) {
    FUN_ram_02d60eb4();
    FUN_ram_02d60d5e();
    FUN_ram_02d60cac();
    FUN_ram_02d60d20();
    return 0;
  }
  return iVar1;
}
