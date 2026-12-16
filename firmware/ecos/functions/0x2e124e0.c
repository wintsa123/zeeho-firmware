// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d92b7e、FUN_ram_02d8b2fe、FUN_ram_02d97ac0、FUN_ram_02d9ad2e、FUN_ram_02d9a75c，使用字符串 "vc1 destroy fail "，并访问全局量 LAB_ram_02e12746，根据条件分支处理。
// 名称：FUN_ram_02e124e0
// 地址：0x2e124e0
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e124e0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_28;
  undefined1 auStack_24 [4];

  iVar5 = *(int *)(param_1 + 0xc);
  *(uint *)(iVar5 + -0x8c) = *(uint *)(iVar5 + -0x8c) & 0xfffffffd;
  *(undefined4 *)(iVar5 + 0x37c0) = param_2;
  iVar1 = *(int *)(iVar5 + -0xd8 +
                   (uint)*(byte *)((uint)*(byte *)(iVar5 + 0x66) + iVar5 + -0xd8 + 0x102) * 0xb0 +
                  0x1a0);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar5 + 0x3768) = 1;
    *(undefined4 *)(param_3 + 0x98) = 0;
  }
  else {
    *(undefined4 *)(iVar5 + 0x3768) = 0;
    *(undefined4 *)(param_3 + 0x98) = 1000000000;
  }
  *(int *)(param_3 + 0x9c) = iVar1;
  iVar1 = *(int *)(param_3 + 0x28);
  if (iVar1 == 4) {
    iVar1 = FUN_ram_02d92b7e(param_2,0,*(undefined4 *)(param_3 + 0x34),
                             *(undefined4 *)(param_3 + 0x38),*(undefined4 *)(param_3 + 0x40),
                             *(undefined4 *)(param_3 + 0x40));
  }
  else if (iVar1 == 5) {
    if ((*(byte *)(iVar5 + 0x3775) < 3) && (*(char *)(iVar5 + 0x371e) != '\x01')) {
      if (*(char *)(iVar5 + 0x371e) != '\0') goto LAB_ram_02e12746;
      iVar1 = FUN_ram_02d8b2fe(param_1,*(undefined4 *)(iVar5 + 0x37c0),0x780,0x438,
                               *(undefined4 *)(*(int *)(iVar5 + 0x36d4) + 4),
                               *(undefined4 *)(*(int *)(iVar5 + 0x36d4) + 0xc));
      *(undefined1 *)(iVar5 + 0x371e) = 1;
    }
    else {
      iVar1 = FUN_ram_02d97ac0(param_2,0);
    }
  }
  else {
    if (iVar1 == 8) {
      iVar1 = FUN_ram_02d9ad2e(param_2,0,0);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = *(int *)(param_1 + 0xc);
      iVar1 = FUN_ram_02d9a75c(param_2,*(undefined4 *)(*(int *)(iVar1 + 0x36d4) + 4),
                               *(undefined4 *)(iVar1 + 0x3718),
                               *(int *)(iVar1 + 0x36d0) + (uint)*(byte *)(iVar1 + 0x66) * 100);
      if (iVar1 != 0) {
        FUN_ram_02d9a7c8();
        return iVar1;
      }
      FUN_ram_02d7f3a0(param_2,&local_28,auStack_24);
      if (local_28 == 3) {
        FUN_ram_02d9a7c8(param_2);
        return -0xf;
      }
      goto LAB_ram_02e12746;
    }
    if (iVar1 == 6) {
      iVar1 = FUN_ram_02da6bde(param_2,0);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = *(int *)(param_3 + 0x40);
      if ((iVar1 == 0x33564d57) || (iVar1 == 0x33766d77)) {
        iVar1 = FUN_ram_02da6024(param_2,*(undefined4 *)(param_3 + 0x34),
                                 *(undefined4 *)(param_3 + 0x38),1);
        if (iVar1 == 0) {
          return -0x10;
        }
        if (*(char *)(iVar5 + 0x371e) == '\0') {
          uVar3 = 4;
          iVar1 = *(int *)(*(int *)(iVar5 + 0x36d4) + 4);
LAB_ram_02e126ca:
          FUN_ram_02dafcc0(param_2,iVar1,uVar3);
          *(undefined1 *)(iVar5 + 0x371e) = 1;
        }
      }
      else if ((iVar1 == 0x31435657) || (iVar1 == 0x31637677)) {
        iVar1 = FUN_ram_02da6024(param_2,*(undefined4 *)(param_3 + 0x34),
                                 *(undefined4 *)(param_3 + 0x38),0);
        if (iVar1 == 0) {
          return -0x10;
        }
        if (*(char *)(iVar5 + 0x371e) == '\0') {
          iVar1 = *(int *)(*(int *)(iVar5 + 0x36d4) + 4);
          uVar2 = 0;
          do {
            iVar4 = *(int *)(*(int *)(iVar5 + 0x36d4) + 0xc);
            if (((*(char *)(iVar1 + uVar2) == '\0') && (*(char *)(iVar1 + uVar2 + 1) == '\0')) &&
               (*(char *)(iVar1 + uVar2 + 2) == '\x01')) break;
            uVar2 = uVar2 + 1 & 0xff;
          } while (uVar2 < iVar4 - 2U);
          uVar3 = iVar4 - uVar2;
          if (uVar3 < 4) {
            iVar1 = FUN_ram_02da5edc(param_2);
            if (iVar1 != 0) {
              FUN_ram_02e6869e("vc1 destroy fail\n");
            }
            return -5;
          }
          iVar1 = uVar2 + iVar1;
          goto LAB_ram_02e126ca;
        }
      }
      FUN_ram_02d7f3a0(param_2,&local_28,auStack_24);
      if (local_28 == 3) {
        iVar1 = FUN_ram_02da5edc(param_2);
        if (iVar1 == 0) {
          return -0xf;
        }
        FUN_ram_02e6869e("vc1 destroy fail\n");
        return -0xf;
      }
      goto LAB_ram_02e12746;
    }
    if (iVar1 - 2U < 2) {
      iVar1 = FUN_ram_02d8de60(param_2,0,1);
    }
    else {
      if (iVar1 != 7) goto LAB_ram_02e12746;
      iVar1 = FUN_ram_02db0600(param_2,*(undefined4 *)(param_3 + 0x34),
                               *(undefined4 *)(param_3 + 0x38),*(undefined4 *)(param_3 + 0x40),
                               *(undefined4 *)(param_3 + 0x40));
    }
  }
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_ram_02e12746:
  FUN_ram_02d7f3a0(param_2,&local_28,auStack_24);
  if (local_28 == 3) {
    return -0xf;
  }
  *(uint *)(iVar5 + -0x8c) = *(uint *)(iVar5 + -0x8c) | 2;
  return 0;
}
