// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f41588、FUN_00f41a78，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f43508
// 地址：0xf43508
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f43508(undefined1 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 local_18;
  undefined1 *local_14;
  int iStack_10;
  undefined4 local_c;

  local_18 = param_2;
  local_14 = param_1;
  iStack_10 = param_3;
  local_c = param_2;
  iVar1 = FUN_00f41588();
  if (iVar1 < 0) {
    uVar2 = 0xb;
  }
  else {
    puVar3 = *(undefined1 **)(iVar1 * 4 + 0xf989a0);
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
    }
    if (local_14 != (undefined1 *)0x0) {
      *local_14 = 0;
    }
    *(undefined1 **)(iVar1 * 4 + 0xf989a0) = local_14;
    uVar4 = 1 - (int)local_14;
    if ((undefined1 *)0x1 < local_14) {
      uVar4 = 0;
    }
    if (param_3 != 1) {
      uVar4 = uVar4 | 1;
    }
    if (uVar4 == 0) {
      uVar2 = FUN_00f41a78(&local_14,&local_18);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
