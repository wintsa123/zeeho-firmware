// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02da470c、FUN_ram_02da44b2、FUN_ram_02da4146、id，使用字符串 "BM_HandleForceRetireDispBuf "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02da47a2
// 地址：0x2da47a2
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02da47a2(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int unaff_gp;

  if (param_1 < 4) {
    iVar4 = unaff_gp + 0x1b0b8;
    iVar7 = iVar4 + param_1 * 0x468;
    uVar6 = *(uint *)(iVar7 + 0xc4) & *(uint *)(iVar7 + 0xc0);
    if (*(char *)(iVar7 + 0xfc) == '\0') {
      if (uVar6 == 0) {
        return 0xff;
      }
    }
    else {
      uVar6 = uVar6 & *(uint *)(iVar7 + 0xd0);
      if (uVar6 == 0) {
        if (*(int *)(unaff_gp + 0x19160 + param_1 * 4) != 0) {
          return 0xff;
        }
        if (*(int *)(unaff_gp + -0x1e084) == 2) {
          FUN_ram_02e6869e("BM_HandleForceRetireDispBuf\n");
          FUN_ram_02da470c(param_1);
          return 0xff;
        }
        if (*(int *)(unaff_gp + -0x1850 + param_1 * 4) != 0) {
          return 0xff;
        }
        FUN_ram_02e6869e("[dec]DEAD LOCK instance %d\n",param_1);
        *(undefined4 *)(unaff_gp + -0x1850 + param_1 * 4) = 1;
        if (param_1 == 0) {
          for (uVar6 = 0; uVar6 < *(uint *)(unaff_gp + 0x19130); uVar6 = uVar6 + 1) {
            if ((1 << (uVar6 & 0x1f) & *(uint *)(unaff_gp + 0x1b184)) == 0) {
              FUN_ram_02da44b2(0,uVar6,unaff_gp + 0x19a30);
            }
          }
        }
        else {
          for (uVar6 = 0; uVar6 < *(uint *)(unaff_gp + 0x19130 + param_1 * 4); uVar6 = uVar6 + 1) {
            if ((*(uint *)(iVar7 + 0xcc) & 1 << (uVar6 & 0x1f)) == 0) {
              FUN_ram_02da44b2(param_1,uVar6,unaff_gp + 0x1aab0);
            }
          }
        }
        uVar6 = FUN_ram_02da4146(param_1,2);
        iVar7 = 0;
        for (uVar3 = 0; uVar3 != uVar6; uVar3 = uVar3 + 1) {
          if ((*(uint *)(iVar4 + param_1 * 0x468 + 0xc4) & 1 << (uVar3 & 0x1f)) == 0) {
            iVar7 = iVar7 + 1;
          }
        }
        if (param_1 == 0) {
          iVar1 = *(int *)(unaff_gp + -0x1e084);
        }
        else {
          iVar1 = *(int *)(unaff_gp + -0x1e0ac);
        }
        if (iVar1 + 1U < (uint)(iVar7 - *(int *)(unaff_gp + 0x19160 + param_1 * 4))) {
          uVar6 = FUN_ram_02da4146(param_1,2);
          if (uVar6 == 0) {
            uVar6 = (uint)*(ushort *)(unaff_gp + param_1 * 0xe + 0x19edc);
          }
          if ((int)uVar6 < 0x20) {
            *(int *)(iVar4 + param_1 * 0x468 + 0xc4) = (1 << (uVar6 & 0x1f)) + -1;
          }
          if (param_1 == 0) {
            if (*(uint *)(unaff_gp + 0x1a0a0) != 0xff) {
              *(uint *)(unaff_gp + 0x1b17c) =
                   *(uint *)(unaff_gp + 0x1b17c) & ~(1 << (*(uint *)(unaff_gp + 0x1a0a0) & 0x1f));
            }
            if (*(uint *)(unaff_gp + 0x1a0a4) != 0xff) {
              *(uint *)(unaff_gp + 0x1b17c) =
                   *(uint *)(unaff_gp + 0x1b17c) & ~(1 << (*(uint *)(unaff_gp + 0x1a0a4) & 0x1f));
            }
          }
          else {
            if (*(uint *)(unaff_gp + 0x19e90) != 0xff) {
              iVar7 = iVar4 + param_1 * 0x468;
              *(uint *)(iVar7 + 0xc4) =
                   *(uint *)(iVar7 + 0xc4) & ~(1 << (*(uint *)(unaff_gp + 0x19e90) & 0x1f));
            }
            if (*(uint *)(unaff_gp + 0x19e94) != 0xff) {
              iVar7 = iVar4 + param_1 * 0x468;
              *(uint *)(iVar7 + 0xc4) =
                   *(uint *)(iVar7 + 0xc4) & ~(1 << (*(uint *)(unaff_gp + 0x19e94) & 0x1f));
            }
          }
          uVar6 = *(uint *)(unaff_gp + 0x1c460 + param_1 * 4);
          if (uVar6 != 0xff) {
            iVar7 = iVar4 + param_1 * 0x468;
            *(uint *)(iVar7 + 0xc4) = *(uint *)(iVar7 + 0xc4) & ~(1 << (uVar6 & 0x1f));
          }
        }
        *(undefined1 *)(iVar4 + param_1 * 0x468 + 0xfc) = 0;
        return 0xff;
      }
    }
    uVar5 = 0;
    *(undefined4 *)(unaff_gp + -0x1850 + param_1 * 4) = 0;
    iVar4 = iVar4 + param_1 * 0x468;
    uVar3 = *(uint *)(iVar4 + 4);
    if (*(uint *)(iVar4 + 8) < *(uint *)(iVar4 + 4)) {
      uVar3 = *(uint *)(iVar4 + 8);
    }
    for (; uVar5 < *(ushort *)(unaff_gp + param_1 * 0xe + 0x19edc); uVar5 = uVar5 + 1) {
      uVar2 = 1 << (uVar5 & 0x1f);
      if (((uVar2 & uVar6) != 0) && (uVar5 < (uVar3 & 0xff))) {
        if ((uVar2 & *(uint *)(iVar4 + 200)) == 0) {
          return uVar5;
        }
        FUN_ram_02e6869e("ERR: OverWriteDecBuf[%d]\n",uVar5);
      }
    }
  }
  else {
    FUN_ram_02e6869e("instance id (%d) exceed PIP_INSTANCE_NUM\n",param_1);
  }
  return 0xff;
}
