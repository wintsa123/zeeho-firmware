// 功能：处理标准无线扩展 ioctl：按命令号(0x8b00-0x8b36)查 iw_handler 描述表，对无固定结构命令直接调用 handler(param_5)；否则按表项 size 用 __kmalloc 分配缓冲并由 arm_copy_from_user 拷入用户参数，调用 handler 后在需回写时 arm_copy_to_user 拷回；若命令带事件标志且 handler 返回成功或-EOPNOTSUPP，则调 wireless_send_event 广播事件；未知命令返回-EOPNOTSUPP。
// 名称：ioctl_standard_call
// 地址：0xc06c83d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int ioctl_standard_call(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,code *param_5
                       )

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  char acStack_4a [38];

  uVar8 = param_3 - 0x8b00;
  if (0x36 < uVar8) {
    return -0x5f;
  }
  iVar4 = uVar8 * 0xc;
  if ((&DAT_c06fd498)[iVar4] != '\b') {
    iVar1 = (*param_5)(param_1,param_4,param_2 + 0x10,0);
    if (*(int *)(&DAT_c06fd4a0 + iVar4) << 0x1e < 0) {
      if (iVar1 != -0x73 && iVar1 != 0) {
        return iVar1;
      }
      wireless_send_event(param_1,param_3,param_2 + 0x10,0);
    }
    goto LAB_c06c8418;
  }
  uStack_58 = (uint)*(ushort *)(&DAT_c06fd49a + iVar4);
  uVar5 = (uint)*(ushort *)(&DAT_c06fd49e + iVar4);
  iStack_5c = param_2 + 0x10;
  uVar9 = (uint)*(ushort *)(param_2 + 0x14);
  iVar4 = uStack_58 * uVar5;
  if (param_3 - 0x8b1a < 4) {
    if (uVar9 == uVar5 + 1) {
      uStack_60 = 1;
      goto LAB_c06c8468;
    }
    uVar10 = param_3 & 1 ^ 1;
    if (uVar9 == 0) {
      uVar10 = 0;
    }
    if (uVar10 == 0) {
      uStack_60 = 0;
      goto LAB_c06c8468;
    }
    uVar9 = uVar9 * uStack_58;
    if (0x20 < uVar9) {
      return -0xe;
    }
    uVar10 = *(uint *)(param_2 + 0x10);
    uVar2 = *(uint *)(((uint)&uStack_60 & 0xffffe000) + 8);
    if (!CARRY4(uVar10,uVar9) && uVar10 + uVar9 <= uVar2) {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      uStack_60 = uVar5;
      uVar10 = arm_copy_from_user(acStack_4a + 1,uVar10,uVar9);
      uVar5 = uStack_60;
    }
    else {
      uVar10 = uVar9;
    }
    if (uVar10 != 0) {
      __memzero(acStack_4a + (uVar9 - uVar10) + 1,uVar10);
      return -0xe;
    }
    uStack_60 = (uint)(acStack_4a[*(ushort *)(param_2 + 0x14)] == '\0');
    uVar9 = *(ushort *)(param_2 + 0x14) - uStack_60;
    uVar10 = uVar9 & 0xffff;
    *(short *)(param_2 + 0x14) = (short)uVar9;
LAB_c06c85a8:
    if (*(int *)(param_2 + 0x10) == 0 && uVar10 != 0) {
      return -0xe;
    }
    if (uVar5 < uVar10) {
      return -7;
    }
    if (uVar10 < *(ushort *)(&DAT_c06fd49c + uVar8 * 0xc)) {
      return -0x16;
    }
    iVar4 = __kmalloc(iVar4,0x24080c0);
    if (iVar4 == 0) {
      return -0xc;
    }
    if (*(ushort *)(param_2 + 0x14) != 0) {
      uVar10 = *(uint *)(param_2 + 0x10);
      uVar9 = uStack_58 * *(ushort *)(param_2 + 0x14);
      uVar5 = *(uint *)(((uint)&uStack_60 & 0xffffe000) + 8);
      if (!CARRY4(uVar10,uVar9) && uVar10 + uVar9 <= uVar5) {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        uVar5 = arm_copy_from_user(iVar4,uVar10,uVar9);
      }
      else {
        uVar5 = uVar9;
      }
      if (uVar5 != 0) {
        iVar1 = -0xe;
        __memzero((uVar9 - uVar5) + iVar4);
        uVar3 = extraout_r1;
        goto LAB_c06c851c;
      }
      if ((param_3 == 0x8b34) &&
         (uVar3 = 0, (uint)*(ushort *)(param_2 + 0x14) < *(ushort *)(iVar4 + 0x26) + 0x28)) {
LAB_c06c8674:
        kfree(iVar4,uVar3);
        return -0xe;
      }
    }
    uVar11 = (*param_5)(param_1,param_4,iStack_5c,iVar4);
    uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar1 = (int)uVar11;
    *(short *)(param_2 + 0x14) = (short)uStack_60 + *(short *)(param_2 + 0x14);
    uVar8 = *(uint *)(&DAT_c06fd4a0 + uVar8 * 0xc);
    if (iVar1 == 0) goto LAB_c06c8512;
LAB_c06c860c:
    if (((int)(uVar8 << 0x1e) < 0) && (iVar1 == -0x73)) goto LAB_c06c8616;
  }
  else {
    uStack_60 = 0;
LAB_c06c8468:
    uVar10 = uVar9 - uStack_60 & 0xffff;
    *(short *)(param_2 + 0x14) = (short)(uVar9 - uStack_60);
    if ((param_3 & 1) == 0) goto LAB_c06c85a8;
    if (*(int *)(param_2 + 0x10) == 0) {
      return -0xe;
    }
    if (((uint)(uVar5 < uVar10) & *(uint *)(&DAT_c06fd4a0 + uVar8 * 0xc) >> 3) != 0) {
      iVar4 = uVar10 * uStack_58;
    }
    uStack_54 = uVar5;
    iVar4 = __kmalloc(iVar4,0x24080c0);
    if (iVar4 == 0) {
      return -0xc;
    }
    uVar8 = *(uint *)(&DAT_c06fd4a0 + uVar8 * 0xc);
    if (-1 < (int)(uVar8 << 0x1c)) {
      *(short *)(param_2 + 0x14) = (short)uStack_54;
    }
    iVar1 = (*param_5)(param_1,param_4,iStack_5c,iVar4);
    uVar9 = uStack_60 + *(ushort *)(param_2 + 0x14);
    uVar5 = uVar9 & 0xffff;
    *(short *)(param_2 + 0x14) = (short)uVar9;
    if (iVar1 != 0) goto LAB_c06c860c;
    if (uVar10 < uVar5) {
      kfree(iVar4);
      return -7;
    }
    uVar10 = *(uint *)(param_2 + 0x10);
    uVar5 = uVar5 * uStack_58;
    uVar6 = *(uint *)(((uint)&uStack_60 & 0xffffe000) + 8);
    uVar2 = uVar10 + uVar5;
    uVar9 = uVar2;
    if (!CARRY4(uVar10,uVar5)) {
      uVar9 = (uVar2 - uVar6) - 1;
    }
    uVar11 = CONCAT44(uVar9,uVar5);
    if (!CARRY4(uVar10,uVar5) && uVar2 <= uVar6) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      uVar11 = arm_copy_to_user(uVar10,iVar4);
    }
    uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 != 0) goto LAB_c06c8674;
LAB_c06c8512:
    iVar1 = 0;
    if ((uVar8 & 2) == 0) {
LAB_c06c851c:
      kfree(iVar4,uVar3);
      return iVar1;
    }
    iVar1 = 0;
LAB_c06c8616:
    if ((int)(uVar8 << 0x1d) < 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = iVar4;
    }
    wireless_send_event(param_1,param_3,iStack_5c,iVar7);
  }
  kfree(iVar4);
LAB_c06c8418:
  if (iVar1 == -0x73) {
    iVar1 = 0;
  }
  return iVar1;
}
