// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、memalign、FUN_00f1a4a8、FUN_00f59054、FUN_00f1a278，使用字符串 " **** WARN: forbid memalign(0) : return_addr…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f1b030
// 地址：0xf1b030
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f1b030(uint param_1,int param_2)

{
  int iVar1;
  int extraout_r1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  if (param_2 < 1) {
    FUN_00f19ce4("\n\n**** WARN: forbid memalign(0) : return_address=0x%x ****\n\n");
  }
  else {
    if (param_1 < 9) {
      iVar1 = FUN_00f1a4a8();
      return iVar1;
    }
    if (param_1 < 0x10) {
      param_1 = 0x10;
    }
    if ((int)(param_2 + 0xbU) < 0x17) {
      uVar6 = 0x10;
    }
    else {
      uVar6 = param_2 + 0xbU & 0xfffffff8;
    }
    iVar1 = FUN_00f1a4a8(param_1 + 0x10 + uVar6);
    if (iVar1 != 0) {
      iVar4 = iVar1 + -8;
      FUN_00f59054(iVar1,param_1);
      iVar5 = iVar4;
      if (extraout_r1 != 0) {
        iVar5 = (iVar1 + (param_1 - 1) & -param_1) - 8;
        if ((uint)(iVar5 - iVar4) < 0x10) {
          iVar5 = iVar5 + param_1;
        }
        uVar2 = (*(uint *)(iVar1 + -4) & 0xfffffffc) - (iVar5 - iVar4);
        iVar3 = iVar5 + uVar2;
        *(uint *)(iVar5 + 4) = uVar2 | 1;
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 1;
        *(uint *)(iVar1 + -4) = iVar5 - iVar4 | *(uint *)(iVar1 + -4) & 1;
        FUN_00f1a278(iVar1);
      }
      uVar2 = (*(uint *)(iVar5 + 4) & 0xfffffffc) - uVar6;
      if (0xf < (int)uVar2) {
        *(uint *)(iVar5 + uVar6 + 4) = uVar2 | 1;
        *(uint *)(iVar5 + 4) = uVar6 | *(uint *)(iVar5 + 4) & 1;
        FUN_00f1a278();
      }
      return iVar5 + 8;
    }
  }
  return 0;
}
