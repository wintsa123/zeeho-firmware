// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b5be，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02deaa98
// 地址：0x2deaa98
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02deaa98(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if ((*(uint *)(param_1 + 0x6b8) & 1) != 0) {
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x9b8); uVar3 = uVar3 + 1) {
      iVar1 = *(int *)(param_1 + 0x2a8) + uVar3 * 0x5e8;
      iVar2 = **(int **)(param_1 + 0xc4);
      *(int *)(param_1 + 0x990) = iVar1;
      if (iVar2 == 0) {
        if (*(int *)(iVar1 + 0x3c) != 0) {
          FUN_ram_02d1b5be();
        }
        *(undefined4 *)(*(int *)(param_1 + 0x990) + 0x3c) = 0;
      }
      if (*(int *)(*(int *)(param_1 + 0x990) + 0x60) != 0) {
        FUN_ram_02d1b5be();
      }
      iVar1 = *(int *)(param_1 + 0x990);
      *(undefined4 *)(iVar1 + 0x60) = 0;
      if (*(int *)(iVar1 + 0x54) != 0) {
        FUN_ram_02d1b5be();
      }
      iVar1 = *(int *)(param_1 + 0x990);
      *(undefined4 *)(iVar1 + 0x54) = 0;
      if (*(int *)(iVar1 + 0xbc) != 0) {
        FUN_ram_02d1b5be();
      }
      *(undefined4 *)(*(int *)(param_1 + 0x990) + 0xbc) = 0;
    }
  }
  if ((*(uint *)(param_1 + 0x6b8) >> 1 & 1) != 0) {
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x9bc); uVar3 = uVar3 + 1) {
      iVar1 = *(int *)(param_1 + 0x2ac) + uVar3 * 0x5e8;
      iVar2 = **(int **)(param_1 + 0xc4);
      *(int *)(param_1 + 0x994) = iVar1;
      if (iVar2 == 0) {
        if (*(int *)(iVar1 + 0x3c) != 0) {
          FUN_ram_02d1b5be();
        }
        *(undefined4 *)(*(int *)(param_1 + 0x994) + 0x3c) = 0;
      }
      if (*(int *)(*(int *)(param_1 + 0x994) + 0x60) != 0) {
        FUN_ram_02d1b5be();
      }
      iVar1 = *(int *)(param_1 + 0x994);
      *(undefined4 *)(iVar1 + 0x60) = 0;
      if (*(int *)(iVar1 + 0x54) != 0) {
        FUN_ram_02d1b5be();
      }
      iVar1 = *(int *)(param_1 + 0x994);
      *(undefined4 *)(iVar1 + 0x54) = 0;
      if (*(int *)(iVar1 + 0xbc) != 0) {
        FUN_ram_02d1b5be();
      }
      *(undefined4 *)(*(int *)(param_1 + 0x994) + 0xbc) = 0;
    }
  }
  if ((*(uint *)(param_1 + 0x6b8) >> 0x18 & 1) != 0) {
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x9c0); uVar3 = uVar3 + 1) {
      iVar1 = *(int *)(param_1 + 0x2b0) + uVar3 * 0x608;
      *(int *)(param_1 + 0x998) = iVar1;
      if (*(int *)(iVar1 + 0x1c) != 0) {
        FUN_ram_02d1b5be();
      }
      iVar1 = *(int *)(param_1 + 0x998);
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      if (*(int *)(iVar1 + 0x40) != 0) {
        FUN_ram_02d1b5be();
      }
      iVar1 = *(int *)(param_1 + 0x998);
      *(undefined4 *)(iVar1 + 0x40) = 0;
      if (*(int *)(iVar1 + 0x34) != 0) {
        FUN_ram_02d1b5be();
      }
      iVar1 = *(int *)(param_1 + 0x998);
      *(undefined4 *)(iVar1 + 0x34) = 0;
      if (*(int *)(iVar1 + 0x9c) != 0) {
        FUN_ram_02d1b5be();
      }
      iVar1 = *(int *)(param_1 + 0x998);
      *(undefined4 *)(iVar1 + 0x9c) = 0;
      if (*(int *)(iVar1 + 0x90) != 0) {
        FUN_ram_02d1b5be();
      }
      *(undefined4 *)(*(int *)(param_1 + 0x998) + 0x90) = 0;
    }
  }
  if ((*(uint *)(param_1 + 0x6b8) >> 0x19 & 1) != 0) {
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x9c4); uVar3 = uVar3 + 1) {
      iVar1 = *(int *)(param_1 + 0x2b4) + uVar3 * 0x5c0;
      *(int *)(param_1 + 0x99c) = iVar1;
      if (*(int *)(iVar1 + 0x14) != 0) {
        FUN_ram_02d1b5be();
      }
      iVar1 = *(int *)(param_1 + 0x99c);
      *(undefined4 *)(iVar1 + 0x14) = 0;
      if (*(int *)(iVar1 + 0x38) != 0) {
        FUN_ram_02d1b5be();
      }
      iVar1 = *(int *)(param_1 + 0x99c);
      *(undefined4 *)(iVar1 + 0x38) = 0;
      if (*(int *)(iVar1 + 0x2c) != 0) {
        FUN_ram_02d1b5be();
      }
      iVar1 = *(int *)(param_1 + 0x99c);
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      if (*(int *)(iVar1 + 0x94) != 0) {
        FUN_ram_02d1b5be();
      }
      iVar1 = *(int *)(param_1 + 0x99c);
      *(undefined4 *)(iVar1 + 0x94) = 0;
      if (*(int *)(iVar1 + 0x88) != 0) {
        FUN_ram_02d1b5be();
      }
      *(undefined4 *)(*(int *)(param_1 + 0x99c) + 0x88) = 0;
    }
  }
  if ((*(uint *)(param_1 + 0x6b8) >> 0x17 & 1) != 0) {
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x9c8); uVar3 = uVar3 + 1) {
      iVar1 = *(int *)(param_1 + 0x2b8) + uVar3 * 0x5a8;
      *(int *)(param_1 + 0x9a0) = iVar1;
      if (*(int *)(iVar1 + 4) != 0) {
        FUN_ram_02d1b5be();
      }
      iVar1 = *(int *)(param_1 + 0x9a0);
      *(undefined4 *)(iVar1 + 4) = 0;
      if (*(int *)(iVar1 + 0x28) != 0) {
        FUN_ram_02d1b5be();
      }
      iVar1 = *(int *)(param_1 + 0x9a0);
      *(undefined4 *)(iVar1 + 0x28) = 0;
      if (*(int *)(iVar1 + 0x1c) != 0) {
        FUN_ram_02d1b5be();
      }
      iVar1 = *(int *)(param_1 + 0x9a0);
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      if (*(int *)(iVar1 + 0x84) != 0) {
        FUN_ram_02d1b5be();
      }
      iVar1 = *(int *)(param_1 + 0x9a0);
      *(undefined4 *)(iVar1 + 0x84) = 0;
      if (*(int *)(iVar1 + 0x78) != 0) {
        FUN_ram_02d1b5be();
      }
      *(undefined4 *)(*(int *)(param_1 + 0x9a0) + 0x78) = 0;
    }
  }
  return 1;
}
