// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d73b5c、FUN_ram_02d73ade、FUN_ram_02e6869e、s、FUN_ram_02d10b6c，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d594a6
// 地址：0x2d594a6
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d594a6(int param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  int unaff_gp;

  if (*(byte **)(param_1 + 0x3c) != (byte *)0x0) {
    if (**(byte **)(param_1 + 0x3c) == param_2) {
      return 0;
    }
    FUN_ram_02d73b5c();
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  iVar1 = FUN_ram_02d73ade(0x168);
  *(int *)(param_1 + 0x3c) = iVar1;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x306,"DVD_GCU_SyncVTS");
    return -2;
  }
  FUN_ram_02d10b6c(iVar1,0,0x168);
  iVar1 = *(int *)(param_1 + 0x3c);
  *(undefined4 *)(iVar1 + 0x164) = 0;
  if (*(int *)(param_1 + 0x4c) != 0) {
    *(int *)(iVar1 + 0x164) = *(int *)(param_1 + 0x4c);
  }
  iVar1 = FUN_ram_02d624d8(iVar1,param_2);
  if (iVar1 < 0) {
    FUN_ram_02d73b5c(*(undefined4 *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x319,"DVD_GCU_SyncVTS");
    FUN_ram_02d593da(0,0);
    pcVar2 = *(code **)(*(int *)(unaff_gp + -0x25b4) + 0x48);
    (*pcVar2)(4,0,*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x44),pcVar2);
    return -4;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x30) = *(undefined4 *)(unaff_gp + -0x25b8);
  return iVar1;
}
