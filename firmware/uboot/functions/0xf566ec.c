// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f55bd4、FUN_00f55c00、FUN_00f58000，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f566ec
// 地址：0xf566ec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f566ec(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  uVar3 = (*(uint *)(param_2 + 0x10) & 0x1ff) >> 3;
  iVar4 = param_2 + 0x18;
  *(undefined1 *)(param_2 + uVar3 + 0x18) = 0x80;
  iVar1 = param_2 + uVar3 + 0x19;
  if (0x3f - uVar3 < 8) {
    FUN_00f57fa0(iVar1,0,0x3f - uVar3);
    FUN_00f55bd4(iVar4,0x10);
    FUN_00f55c00(param_2,iVar4);
    iVar2 = 0x38;
    iVar1 = iVar4;
  }
  else {
    iVar2 = 0x37 - uVar3;
  }
  FUN_00f57fa0(iVar1,0,iVar2);
  FUN_00f55bd4(iVar4,0xe);
  *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_2 + 0x14);
  FUN_00f55c00(param_2,iVar4);
  FUN_00f55bd4(param_2,4);
  FUN_00f58000(param_1,param_2,0x10);
  FUN_00f57fa0(param_2,0,0x58);
  return;
}
