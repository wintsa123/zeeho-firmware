// 功能：恢复 xfrm 输出：取状态执行 transform、检查过期、必要时扩容 skb，循环处理多层 SA 并最终交给 dst_output。
// 名称：xfrm_output_resume
// 地址：0xc0690ac0
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_output_resume(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  byte bStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;

  if (param_2 < 1) goto LAB_c0690bec;
  do {
    uVar4 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
    iVar7 = *(int *)(uVar4 + 0x24);
LAB_c0690ad4:
    iVar5 = *(int *)(uVar4 + 0xc);
    uVar2 = (uint)*(ushort *)(iVar5 + 0x15c);
    iVar5 = ((uint)*(ushort *)(iVar5 + 0x156) + (uint)*(ushort *)(iVar5 + 0x15a) & 0xfffffff0) +
            (uint)*(ushort *)(uVar4 + 0x38) +
            (0x10 - (*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4)));
    if (*(int *)(param_1 + 0x58) == 0) {
      uVar2 = uVar2 - (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c));
    }
    if (iVar5 < 1) {
      if (0 < (int)uVar2) {
        iVar5 = 0;
        goto LAB_c0690b0e;
      }
    }
    else {
      uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
LAB_c0690b0e:
      param_2 = pskb_expand_head(param_1,iVar5,uVar2,0x2080020);
      if (param_2 != 0) goto LAB_c0690c90;
    }
    param_2 = (**(code **)(*(int *)(iVar7 + 0x1ec) + 0xc))(iVar7,param_1);
    if (param_2 != 0) {
LAB_c0690c90:
      kfree_skb(param_1);
      if (param_2 == -0x73) {
        return 0;
      }
      return param_2;
    }
    *(int *)(((uint)auStack_40 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_40 & 0xffffe000) + 4) + 0x200;
    if (*(char *)(iVar7 + 0x84) != '\x02') {
      __local_bh_enable_ip(0xc0690c86,0x200);
      kfree_skb(param_1);
      return -0x16;
    }
    param_2 = xfrm_state_check_expire(iVar7);
    if ((param_2 != 0) ||
       (param_2 = (**(code **)(*(int *)(iVar7 + 0x13c) + 0x10))(iVar7,param_1), param_2 != 0)) {
      __local_bh_enable_ip(0xc0690c86,0x200);
      goto LAB_c0690c90;
    }
    uVar6 = *(uint *)(param_1 + 0x54);
    uVar2 = *(uint *)(iVar7 + 0x170);
    uVar4 = *(uint *)(iVar7 + 0x178);
    *(uint *)(iVar7 + 0x170) = uVar2 + uVar6;
    *(uint *)(iVar7 + 0x174) = *(int *)(iVar7 + 0x174) + (uint)CARRY4(uVar2,uVar6);
    *(uint *)(iVar7 + 0x178) = uVar4 + 1;
    *(uint *)(iVar7 + 0x17c) = *(int *)(iVar7 + 0x17c) + (uint)(0xfffffffe < uVar4);
    __local_bh_enable_ip(0xc0690b74,0x200);
    if (((int)(*(uint *)(param_1 + 0x48) << 0x1f) < 0) &&
       (uVar4 = *(uint *)(param_1 + 0x48) & 0xfffffffe, uVar4 != 0)) {
      piVar3 = (int *)(uVar4 + 0x40);
      *(uint *)(param_1 + 0x48) = uVar4;
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
    *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xfe;
    param_2 = (**(code **)(*(int *)(iVar7 + 0x1e0) + 0x18))(iVar7,param_1);
    if (param_2 == -0x73) {
      return 0;
    }
LAB_c0690bec:
    if (param_2 != 0) goto LAB_c0690c90;
    uVar2 = *(uint *)(param_1 + 0x48);
    uVar4 = *(uint *)((uVar2 & 0xfffffffe) + 8);
    if (uVar4 == 0) {
      if (uVar2 != 0) {
        if (-1 < (int)(uVar2 << 0x1f)) {
          dst_release();
        }
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
      kfree_skb(param_1);
      return -0x71;
    }
    piVar3 = (int *)(uVar4 + 0x40);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    uVar2 = *(uint *)(param_1 + 0x48);
    if ((uVar2 != 0) && (-1 < (int)(uVar2 << 0x1f))) {
      dst_release(uVar2 & 0xfffffffe);
    }
    *(uint *)(param_1 + 0x48) = uVar4;
    iVar7 = *(int *)(uVar4 + 0x24);
    if ((iVar7 != 0) && (-1 < *(int *)(*(int *)(iVar7 + 0x1ec) + 0x1c) << 0x1f)) {
      uVar4 = uVar4 & 0xfffffffe;
      goto LAB_c0690ad4;
    }
    iVar7 = (**(code **)(*(int *)((uVar4 & 0xfffffffe) + 0x10) + 0x34))
                      (&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x10),param_1);
    if (iVar7 != 1) {
      return iVar7;
    }
    uVar4 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
    if (*(int *)(uVar4 + 0x24) == 0) {
      iVar7 = (**(code **)(uVar4 + 0x2c))(&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x10),param_1);
      return iVar7;
    }
    if (*(int *)(&DAT_c082e778 + (uint)**(byte **)(uVar4 + 0x10) * 0x20) == 0) {
      uVar4 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
      iVar7 = *(int *)(uVar4 + 0x24);
      goto LAB_c0690ad4;
    }
    puStack_24 = &DAT_c082e2c8;
    uStack_1c = 0xc0690d31;
    uStack_3c = 4;
    uStack_38 = 0x80000000;
    uStack_30 = 0;
    bStack_34 = **(byte **)(uVar4 + 0x10);
    uStack_2c = *(undefined4 *)(uVar4 + 0xc);
    uStack_28 = *(undefined4 *)(param_1 + 0x10);
    iStack_20 = *(int *)(&DAT_c082e778 + (uint)**(byte **)(uVar4 + 0x10) * 0x20);
    iVar7 = nf_hook_slow(param_1,&uStack_3c);
    if (iVar7 != 1) {
      return iVar7;
    }
  } while( true );
}
