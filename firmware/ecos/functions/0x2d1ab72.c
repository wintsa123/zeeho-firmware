// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bf1a、FUN_ram_02d1bf28、FUN_ram_02e6869e、syscall、FUN_ram_02e68b46，使用字符串 "Illegal: ISR/DSR code at 0x%08X calls a GSL f…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d1ab72
// 地址：0x2d1ab72
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1ab72(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_lp;
  longlong lVar5;

  iVar1 = FUN_ram_02d1bf1a();
  if ((iVar1 != 0) || (iVar1 = FUN_ram_02d1bf28(), iVar1 != 0)) {
    FUN_ram_02e6869e("Illegal: ISR/DSR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if ((param_1 == 0) || (param_2 == 0)) {
    return 1;
  }
  iVar4 = param_1 + 0x28;
  iVar1 = param_1 + 0x30;
  while( true ) {
    if (param_4 == 0xffffffff) {
      FUN_ram_02e68b46(iVar4);
    }
    else if (param_4 == 0) {
      iVar2 = FUN_ram_02e68b5e(iVar4);
      if (iVar2 == 0) {
        return 6;
      }
    }
    else {
      lVar5 = FUN_ram_02e68ac0();
      iVar2 = FUN_ram_02e68b52(iVar4,(int)((ulonglong)lVar5 >> 0x20),lVar5 + (ulonglong)param_4);
      if (iVar2 == 0) {
        return 2;
      }
    }
    FUN_ram_02e68ba6(iVar1);
    if (*(undefined4 **)(param_1 + 0x48) != (undefined4 *)0x0) break;
    FUN_ram_02e68bbe(iVar1);
  }
  uVar3 = *(uint *)(param_1 + 0x58);
  if (param_3 <= *(uint *)(param_1 + 0x58)) {
    uVar3 = param_3;
  }
  FUN_ram_02d10ba6(param_2,**(undefined4 **)(param_1 + 0x48),uVar3);
  iVar4 = *(int *)(param_1 + 0x48);
  if (*(int *)(iVar4 + 4) == 0) {
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
  }
  else {
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
  }
  iVar2 = *(int *)(iVar4 + 8);
  *(int *)(param_1 + 0x48) = iVar2;
  *(int *)(iVar4 + 8) = *(int *)(param_1 + 0x44);
  *(int *)(param_1 + 0x44) = iVar4;
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  else if (*(int *)(iVar2 + 4) == 0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  else {
    *(int *)(param_1 + 0x50) = iVar2;
  }
  FUN_ram_02e68bbe(iVar1);
  return 0;
}
