// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02d1adfc、FUN_ram_02d24430、FUN_ram_02d1c7a0、FUN_ram_02d1a55c，使用字符串 "[ipc]:error %s %d err "，并访问全局量 LAB_ram_02d246a8，根据条件分支处理。
// 名称：FUN_ram_02d24600
// 地址：0x2d24600
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d24600(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (param_2 == 0)) {
    return 0xffffffff;
  }
  iVar1 = FUN_ram_02d1a41a(*(undefined4 *)(param_1 + 0xa14));
  if (iVar1 != 0) {
    uVar2 = 0x359;
    goto LAB_ram_02d246a8;
  }
  *(undefined4 *)(param_1 + 0xa0c) = 0;
  if (*(int *)(param_1 + 0xa08) == 0) {
    iVar1 = FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0xa10),0xffffffff);
    if (iVar1 == 0) goto LAB_ram_02d24644;
LAB_ram_02d24662:
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0xa10));
    if (iVar1 == 0) {
LAB_ram_02d24644:
      if (*(uint *)(param_1 + 0xa00) == *(uint *)(param_1 + 0xa04)) goto LAB_ram_02d24662;
      FUN_ram_02d24430(param_2,param_1 + (*(uint *)(param_1 + 0xa04) & 0x1f) * 0x50);
      FUN_ram_02d1c7a0();
      uVar2 = 0;
      *(int *)(param_1 + 0xa04) = *(int *)(param_1 + 0xa04) + 1;
    }
    else {
      *(undefined4 *)(param_1 + 0xa0c) = 1;
      uVar2 = 0xfffffff8;
    }
  }
  iVar1 = FUN_ram_02d1a55c(*(undefined4 *)(param_1 + 0xa14));
  if (iVar1 == 0) {
    return uVar2;
  }
  uVar2 = 0x36b;
LAB_ram_02d246a8:
  FUN_ram_02e6869e("[ipc]:error %s %d err\n","rpc_fifo_get",uVar2);
  return 0xffffffff;
}
