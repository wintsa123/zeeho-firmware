// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da3130，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8490a
// 地址：0x2d8490a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d8490a(int param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;

  iVar3 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x1c);
  uVar5 = *(int *)(iVar3 + 0x48) + 1U & 0x7f;
  if (uVar5 == *(uint *)(iVar3 + 0x50)) {
    FUN_ram_02da3130(1,1,param_1);
    return 0;
  }
  if (*(char *)(iVar3 + 0x2d2c4) == '\x01') {
    *(undefined1 *)(iVar3 + 0x2d2c4) = 2;
  }
  iVar7 = iVar3 + *(int *)(iVar3 + 0x48) * 0x550;
  uVar1 = *(undefined2 *)(iVar3 + 0x3e);
  *(uint *)(iVar3 + 0x48) = uVar5;
  *(undefined2 *)(iVar7 + 0x2a6c) = *(undefined2 *)(iVar3 + 0x3c);
  *(undefined4 *)(iVar7 + 0x2a74) = 0x40;
  *(undefined2 *)(iVar7 + 0x2a6a) = uVar1;
  *(undefined1 *)(iVar7 + 0x2a66) = 0;
  *(undefined2 *)(iVar7 + 0x2a68) = 0;
  *(undefined1 *)(iVar7 + 0x2afc) = 0;
  *(undefined1 *)(iVar7 + 0x2a61) = 0;
  if (param_3 != 2) {
    if ((param_3 == 0) || ((*(uint *)(iVar2 + 0x14c) >> 4 & 1) != 0)) {
      uVar5 = *(uint *)(iVar2 + 0x368);
    }
    else {
      if ((*(int *)(iVar2 + 0x388) != -1) || (uVar5 = 0, *(int *)(iVar2 + 0x38c) != -1)) {
        uVar5 = 2;
      }
      if ((*(int *)(iVar2 + 0x380) != -1) || (*(int *)(iVar2 + 900) != -1)) {
        uVar5 = uVar5 | 1;
      }
    }
    if ((uVar5 & 2) == 0) {
      *(undefined4 *)(iVar7 + 0x2a78) = 0xffffffff;
      *(undefined4 *)(iVar7 + 0x2a7c) = 0xffffffff;
    }
    else {
      if ((param_3 == 0) || ((*(uint *)(iVar2 + 0x14c) >> 4 & 1) != 0)) {
        uVar4 = *(undefined4 *)(iVar2 + 0x378);
        uVar6 = *(undefined4 *)(iVar2 + 0x37c);
      }
      else {
        uVar4 = *(undefined4 *)(iVar2 + 0x388);
        uVar6 = *(undefined4 *)(iVar2 + 0x38c);
      }
      *(undefined4 *)(iVar7 + 0x2a78) = uVar4;
      *(undefined4 *)(iVar7 + 0x2a74) = 0x41;
      iVar3 = *(int *)(iVar2 + 0x3a0);
      *(undefined4 *)(iVar7 + 0x2a7c) = uVar6;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar7 + 0x2a74) = 0x45;
      }
      *(uint *)(iVar2 + 0x368) = *(uint *)(iVar2 + 0x368) | 8;
    }
    if ((uVar5 & 1) == 0) {
      *(undefined4 *)(iVar7 + 0x2a80) = 0xffffffff;
      *(undefined4 *)(iVar7 + 0x2a84) = 0xffffffff;
    }
    else {
      if ((param_3 == 0) || ((*(uint *)(iVar2 + 0x14c) >> 4 & 1) != 0)) {
        uVar4 = *(undefined4 *)(iVar2 + 0x370);
        uVar6 = *(undefined4 *)(iVar2 + 0x374);
      }
      else {
        uVar4 = *(undefined4 *)(iVar2 + 0x380);
        uVar6 = *(undefined4 *)(iVar2 + 900);
      }
      *(undefined4 *)(iVar7 + 0x2a80) = uVar4;
      *(uint *)(iVar7 + 0x2a74) = *(uint *)(iVar7 + 0x2a74) | 2;
      uVar5 = *(uint *)(iVar2 + 0x368);
      *(undefined4 *)(iVar7 + 0x2a84) = uVar6;
      *(uint *)(iVar2 + 0x368) = uVar5 | 8;
    }
    if (((param_3 == 0) || ((*(uint *)(iVar2 + 0x14c) >> 4 & 1) != 0)) ||
       ((*(int *)(iVar2 + 0x388) == *(int *)(iVar2 + 0x378) &&
        (*(int *)(iVar2 + 0x38c) == *(int *)(iVar2 + 0x37c))))) {
      *(uint *)(iVar2 + 0x368) = *(uint *)(iVar2 + 0x368) & 0xfffffffc;
    }
  }
  return iVar7 + 0x2a60;
}
