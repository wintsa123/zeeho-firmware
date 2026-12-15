// 功能：处理 SPSDC 命令和可选数据传输，检查完成状态，在复位和命令失败时记录调试信息。
// 名称：FUN_00f36fa4
// 地址：0xf36fa4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f36fa4(int param_1,short *param_2,uint *param_3)

{
  ushort *puVar1;
  undefined4 uVar2;
  ushort *puVar3;
  byte bVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined2 local_3c [2];
  undefined4 local_38;

  piVar8 = *(int **)(param_1 + 0x10);
  if (*param_2 == 0xc) {
LAB_00f3717c:
    iVar9 = 0;
LAB_00f3751c:
    return iVar9;
  }
  iVar11 = 0x41;
  iVar9 = 0;
LAB_00f37114:
  iVar11 = iVar11 + -1;
  if (iVar11 != 0) {
    FUN_00f36d64(piVar8,param_2);
    if (param_3 != (uint *)0x0) {
      *(uint *)(*piVar8 + 0xb4) = param_3[2] - 1;
      iVar9 = *piVar8;
      *(uint *)(iVar9 + 0xd4) = param_3[3] - 1;
      uVar10 = *(uint *)(iVar9 + 0xb8);
      if ((param_3[1] & 1) == 0) {
        uVar10 = uVar10 & 0xffffffcf | 0x10;
        *(undefined4 *)(*piVar8 + 0x204) = 0x21;
      }
      else {
        uVar10 = uVar10 & 0xffffff0f | 0x20;
        *(undefined4 *)(*piVar8 + 0x204) = 0x12;
      }
      uVar10 = uVar10 & 0xfffffffb;
      uVar7 = *param_3;
      if (*param_2 != 0x12 && *param_2 != 0x19) {
        uVar10 = uVar10 | 4;
      }
      uVar10 = uVar10 & 0xfffffffe;
      if (piVar8[2] == 0) {
        *(uint *)(*piVar8 + 0x208) = param_3[3] - 1;
        *(uint *)(*piVar8 + 0x214) = uVar7;
        *(uint *)(*piVar8 + 0x218) = uVar7 >> 0x10;
      }
      else {
        uVar10 = uVar10 | 1;
      }
      *(uint *)(*piVar8 + 0xb8) = uVar10;
      uVar10 = *param_3;
      iVar9 = param_3[2] * param_3[3];
      if ((param_3[1] & 1) == 0) {
        iVar5 = FUN_00f58e68(iVar9 + 0x3f,iVar9);
        FUN_00f0572c(uVar10,iVar9 * iVar5 + uVar10);
      }
      else {
        iVar5 = FUN_00f58e68(iVar9 + 0x3f,iVar9);
        FUN_00f05774(uVar10,iVar9 * iVar5 + uVar10);
      }
    }
    *(uint *)(*piVar8 + 200) = *(uint *)(*piVar8 + 200) | 1;
    if ((piVar8[2] == 1) && (param_3 != (uint *)0x0)) {
      puVar3 = (ushort *)*param_3;
      uVar7 = param_3[3];
      uVar10 = param_3[2];
      puVar1 = puVar3;
      while (puVar6 = puVar1 + 1, 0 < (int)((int)puVar3 + ((uVar10 * uVar7 + 2) - (int)puVar6))) {
        if ((param_3[1] & 2) == 0) {
          while ((*(uint *)(*piVar8 + 0xcc) & 8) == 0) {
            if ((*(uint *)(*piVar8 + 0xd0) & 0x2000) != 0) goto LAB_00f37150;
          }
          *puVar1 = (ushort)*(undefined4 *)(*piVar8 + 0xe8);
          puVar1 = puVar6;
        }
        else {
          while ((*(uint *)(*piVar8 + 0xcc) & 4) == 0) {
            if ((*(uint *)(*piVar8 + 0xd0) & 0x2000) != 0) goto LAB_00f37150;
          }
          *(uint *)(*piVar8 + 0xe4) = (uint)*puVar1;
          puVar1 = puVar6;
        }
      }
    }
LAB_00f37150:
    if ((*(uint *)(param_2 + 2) & 1) != 0) {
      if ((*(uint *)(param_2 + 2) & 2) == 0) {
        do {
          if ((*(uint *)(*piVar8 + 0xcc) & 2) != 0) {
            uVar10 = *(uint *)(*piVar8 + 0x104);
            *(uint *)(param_2 + 6) = *(int *)(*piVar8 + 0x100) << 8 | (uVar10 & 0xffff) >> 8;
            *(uint *)(param_2 + 8) = uVar10 << 0x18;
            break;
          }
        } while ((*(uint *)(*piVar8 + 0xd0) & 0x2000) == 0);
      }
      else {
        do {
          if ((*(uint *)(*piVar8 + 0xcc) & 2) != 0) {
            uVar10 = *(uint *)(*piVar8 + 0x104);
            *(uint *)(param_2 + 6) = *(int *)(*piVar8 + 0x100) << 8 | (uVar10 & 0xffff) >> 8;
            *(uint *)(param_2 + 8) = uVar10 << 0x18;
            goto LAB_00f3745c;
          }
        } while ((*(uint *)(*piVar8 + 0xd0) & 0x2000) == 0);
      }
    }
    goto LAB_00f3715c;
  }
  goto LAB_00f3751c;
  while ((*(uint *)(*piVar8 + 0xd0) & 0x2000) == 0) {
LAB_00f3745c:
    if ((*(uint *)(*piVar8 + 0xcc) & 2) != 0) {
      uVar7 = *(uint *)(*piVar8 + 0x100);
      uVar10 = *(uint *)(*piVar8 + 0x104);
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | uVar7 >> 8;
      *(uint *)(param_2 + 10) = uVar7 << 0x18 | (uVar10 & 0xffff) << 8;
      goto LAB_00f374a8;
    }
  }
  goto LAB_00f3715c;
  while ((*(uint *)(*piVar8 + 0xd0) & 0x2000) == 0) {
LAB_00f374a8:
    if ((*(uint *)(*piVar8 + 0xcc) & 2) != 0) {
      uVar7 = *(uint *)(*piVar8 + 0x100);
      uVar10 = *(uint *)(*piVar8 + 0x104);
      *(uint *)(param_2 + 10) = *(uint *)(param_2 + 10) | uVar7 >> 0x18;
      *(uint *)(param_2 + 0xc) = (uVar10 & 0xffff) >> 8 | uVar7 << 8;
      break;
    }
  }
LAB_00f3715c:
  do {
    if ((*(uint *)(*piVar8 + 0xd0) & 0x4000) != 0) break;
  } while ((*(uint *)(*piVar8 + 0xd0) & 0x2000) == 0);
  if ((*(uint *)(*piVar8 + 0xd0) & 0x2000) == 0) goto LAB_00f3717c;
  FUN_00f19ce4(DAT_00f37534,DAT_00f37530,*param_2,param_3);
  uVar10 = *(uint *)(*piVar8 + 0xcc);
  if ((uVar10 & 0x40) == 0) {
    if ((uVar10 & 0x200) == 0) {
      if (param_3 == (uint *)0x0) {
        iVar9 = 0;
        goto LAB_00f36fe8;
      }
      if (((uVar10 & 0x100) != 0) || ((uVar10 & 0x80) != 0)) {
        bVar4 = *(byte *)(piVar8 + 4) & 0xf8 | *(byte *)(piVar8 + 4) + 1 & 7;
        goto LAB_00f373b0;
      }
      if ((uVar10 & 0x400) == 0) {
        iVar9 = 0;
        if ((uVar10 & 0x800) == 0) goto LAB_00f36fe8;
        goto LAB_00f373e4;
      }
      bVar4 = *(byte *)(piVar8 + 4) & 199 |
              (byte)((((*(byte *)(piVar8 + 4) & 0x3f) >> 3) + 1 & 7) << 3);
    }
    else {
LAB_00f373e4:
      bVar4 = *(byte *)(piVar8 + 4) & 0xf8 | *(byte *)(piVar8 + 4) + 1 & 7;
    }
    *(byte *)(piVar8 + 4) = bVar4;
    iVar9 = -0x12;
  }
  else {
    bVar4 = *(byte *)(piVar8 + 4) & 199 |
            (byte)((((*(byte *)(piVar8 + 4) & 0x3f) >> 3) + 1 & 7) << 3);
LAB_00f373b0:
    *(byte *)(piVar8 + 4) = bVar4;
    iVar9 = -0x13;
  }
LAB_00f36fe8:
  FUN_00f19ce4(DAT_00f37524);
  *(undefined4 *)(*piVar8 + 0xc0) = 7;
  *(undefined4 *)(*piVar8 + 0x20c) = 6;
  do {
  } while ((*(uint *)(*piVar8 + 0x20c) & 4) != 0);
  *(undefined4 *)(*piVar8 + 0x210) = 0;
  *(undefined4 *)(*piVar8 + 0x210) = 1;
  uVar2 = DAT_00f37528;
  *(undefined4 *)(*piVar8 + 0x210) = 0;
  FUN_00f19ce4(uVar2);
  iVar5 = *piVar8;
  *(uint *)(iVar5 + 0xdc) =
       *(uint *)(*piVar8 + 0xdc) & 0xffff8fff | ((*(byte *)(piVar8 + 4) & 0x3f) >> 3) << 0xc;
  *(uint *)(*piVar8 + 0xe0) =
       *(uint *)(iVar5 + 0xe0) & 0xffff1fff | (*(byte *)(piVar8 + 4) & 7) << 0xd;
  if (*param_2 == 0x12 || *param_2 == 0x19) {
    FUN_00f57fa0(local_3c,0,0x1c);
    local_3c[0] = 0xc;
    local_38 = 0x1d;
    FUN_00f36d64(piVar8,local_3c);
    *(uint *)(*piVar8 + 200) = *(uint *)(*piVar8 + 200) | 1;
    do {
      if ((*(uint *)(*piVar8 + 0xd0) & 0x4000) != 0) break;
    } while ((*(uint *)(*piVar8 + 0xd0) & 0x2000) == 0);
  }
  if (iVar9 == 0) goto LAB_00f3717c;
  if (piVar8[3] == 0) goto LAB_00f3751c;
  FUN_00f19ce4(DAT_00f3752c,*param_2,iVar9,*(byte *)(piVar8 + 4) & 7,
               (*(byte *)(piVar8 + 4) & 0x3f) >> 3);
  goto LAB_00f37114;
}
