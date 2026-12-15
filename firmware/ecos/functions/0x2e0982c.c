// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e0973e、FUN_ram_02d7e336、FUN_ram_02d7e290、FUN_ram_02e097ca，使用字符串 "OGG FillPayload, ip:%x "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e0982c
// 地址：0x2e0982c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e0982c(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_gp;

  iVar5 = param_1[3];
  if (*(int *)(unaff_gp + -0x1defc) == 0x58) {
    FUN_ram_02e6869e("OGG FillPayload, ip:%x\n",param_1[1]);
  }
  uVar3 = (uint)*(byte *)(iVar5 + 0x1ac);
  if (uVar3 < *(byte *)(iVar5 + 0x1ad)) {
    if (*(int *)(unaff_gp + -0x1defc) == 0x58) {
      FUN_ram_02e6869e("\t[OGG] [%d  %d %d]\n",uVar3,(uint)*(byte *)(iVar5 + 0x1ad),
                       *(undefined4 *)(*(int *)(iVar5 + 0x1c0) + uVar3 * 4));
    }
    if (*(int *)(iVar5 + 0x1b8) == 0) {
      if ((*(char *)(iVar5 + 500) != '\0') && (*(char *)(iVar5 + 0x1ac) == '\0')) {
        iVar1 = FUN_ram_02e0973e(param_1,**(uint **)(iVar5 + 0x1c0));
        if (iVar1 == 0) {
          return 0;
        }
        *(undefined1 *)(iVar5 + 500) = 0;
        *(char *)(iVar5 + 0x1ac) = *(char *)(iVar5 + 0x1ac) + '\x01';
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x1c0) + (uint)*(byte *)(iVar5 + 0x1ac) * 4);
      *(undefined4 *)(iVar5 + 0x138) = uVar4;
      *(code **)(iVar5 + 8) = FUN_ram_02e08850;
      FUN_ram_02d7e336(*(undefined4 *)(iVar5 + 0x144),uVar4,1);
      FUN_ram_02d7e290(*(undefined4 *)(iVar5 + 0x144),1,(ulonglong)*(uint *)(iVar5 + 0x200) * 90000)
      ;
      if (*(int *)(unaff_gp + -0x1defc) == 0x4d) {
        FUN_ram_02e6869e("2: s: %d, t:%d\n",*(undefined4 *)(iVar5 + 0x138),
                         *(undefined4 *)(iVar5 + 0x200));
      }
    }
    else {
      if (*(int *)(iVar5 + 0x1bc) == 0) {
        *(int *)(iVar5 + 0x1bc) = *(int *)(iVar5 + 0x1b8);
      }
      uVar3 = **(uint **)(iVar5 + 0x1c0);
      if (*(uint *)(iVar5 + 0x1c8) < uVar3) {
        *(uint *)(iVar5 + 0x1b4) = uVar3;
        if (*(int *)(unaff_gp + -0x1defc) == 0x58) {
          FUN_ram_02e6869e("\t[OGG] Span buffer not enough 2!!");
        }
        iVar1 = FUN_ram_02e097ca(iVar5 + -0xd8);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      if (*(int *)(unaff_gp + -0x1defc) == 0x58) {
        FUN_ram_02e6869e("\t[OGG] fill buffer: %d %d, continue from previous packet\n",
                         *(undefined4 *)(iVar5 + 0x1bc),**(undefined4 **)(iVar5 + 0x1c0));
      }
      iVar1 = FUN_ram_02e0973e(param_1,**(undefined4 **)(iVar5 + 0x1c0));
      if (iVar1 == 0) {
        return 0;
      }
      *(undefined4 *)(iVar5 + 0x1d0) = *param_1;
      uVar4 = param_1[1];
      *(undefined4 *)(iVar5 + 0x1b8) = 0;
      *(undefined4 *)(iVar5 + 0x1d4) = uVar4;
      *(undefined4 *)(iVar5 + 0x1d8) = param_1[2];
      uVar4 = *(undefined4 *)(iVar5 + 0x1c4);
      param_1[1] = 0;
      puVar2 = *(undefined4 **)(iVar5 + 0x1c0);
      *param_1 = uVar4;
      param_1[2] = *puVar2;
      *(undefined1 *)(iVar5 + 0x1cc) = 1;
      uVar4 = *puVar2;
      *(undefined4 *)(iVar5 + 0x138) = uVar4;
      *(code **)(iVar5 + 8) = FUN_ram_02e08850;
      FUN_ram_02d7e336(*(undefined4 *)(iVar5 + 0x144),uVar4,1);
      FUN_ram_02d7e290(*(undefined4 *)(iVar5 + 0x144),1,(ulonglong)*(uint *)(iVar5 + 0x200) * 90000)
      ;
      if (*(int *)(unaff_gp + -0x1defc) == 0x4d) {
        FUN_ram_02e6869e("1: s: %d, previous buf_cnt:%d t:%d\n",*(undefined4 *)(iVar5 + 0x138),
                         *(undefined4 *)(iVar5 + 0x1bc),*(undefined4 *)(iVar5 + 0x200));
      }
    }
    *(char *)(iVar5 + 0x1ac) = *(char *)(iVar5 + 0x1ac) + '\x01';
  }
  else {
    if (*(int *)(iVar5 + 0x1b0) != 0) {
      if (*(int *)(unaff_gp + -0x1defc) == 0x58) {
        FUN_ram_02e6869e("\t[OGG] fill buffer:%d, wait for next packet\n");
      }
      if ((*(int *)(iVar5 + 0x1b8) != 0) && (*(int *)(iVar5 + 0x1bc) == 0)) {
        *(int *)(iVar5 + 0x1bc) = *(int *)(iVar5 + 0x1b8);
      }
      if (*(uint *)(iVar5 + 0x1c8) < *(uint *)(iVar5 + 0x1b0)) {
        *(uint *)(iVar5 + 0x1b4) = *(uint *)(iVar5 + 0x1b0);
        if (*(int *)(unaff_gp + -0x1defc) == 0x58) {
          FUN_ram_02e6869e("\t[OGG] span buffer not enough 1!!");
        }
        iVar1 = FUN_ram_02e097ca(iVar5 + -0xd8);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      iVar1 = FUN_ram_02e0973e(param_1,*(undefined4 *)(iVar5 + 0x1b0));
      if (iVar1 == 0) {
        return 0;
      }
      *(undefined4 *)(iVar5 + 0x1b8) = *(undefined4 *)(iVar5 + 0x1b0);
    }
    *(code **)(iVar5 + 8) = FUN_ram_02e07d72;
  }
  return 1;
}
