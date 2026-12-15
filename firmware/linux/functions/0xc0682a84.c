// 功能：处理ping相关的ICMP错误：按内层报文查找ping socket，更新PMTU/重定向并ip_icmp_error通知错误队列。
// 名称：ping_err
// 地址：0xc0682a84
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ping_err(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  _STACK *p_Var5;
  code *pcVar6;
  _STACK *p_Var7;
  _func_290 *p_Var8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint auStack_2c [2];

  if (*(short *)(param_1 + 0x94) == 8) {
    iVar9 = *(int *)(param_1 + 0xa8) + param_2;
    bVar2 = *(byte *)(iVar9 + 1);
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96));
    bVar3 = *(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96) + 1);
    if (*(char *)(*(int *)(param_1 + 0xa8) + param_2) != '\b') {
      return;
    }
    iVar12 = 2;
  }
  else {
    if (*(short *)(param_1 + 0x94) != -0x227a) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)software_udf(2,0xc0682c5e);
      (*pcVar6)();
    }
    iVar9 = *(int *)(param_1 + 0xa8) + param_2;
    bVar2 = *(byte *)(iVar9 + 1);
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96));
    bVar3 = *(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96) + 1);
    if (*(char *)(*(int *)(param_1 + 0xa8) + param_2) != -0x80) {
      return;
    }
    iVar12 = 10;
  }
  uVar11 = (uint)bVar3;
  uVar10 = (uint)bVar2;
  if (uVar10 != 0) {
    return;
  }
  p_Var5 = (_STACK *)
           ping_lookup_constprop_0
                     (param_1,*(ushort *)(iVar9 + 4) << 8 | *(ushort *)(iVar9 + 4) >> 8);
  if (p_Var5 == (_STACK *)0x0) {
    return;
  }
  auStack_2c[0] = uVar10;
  if (*(short *)(param_1 + 0x94) == 8) {
    switch(uVar1) {
    case 3:
      if (uVar11 == 4) {
        ipv4_sk_update_pmtu(param_1,p_Var5,param_3);
        if (*(char *)((int)&p_Var5[0x18].num + 3) == '\0') goto LAB_c0682b3c;
        uVar10 = 1;
        auStack_2c[0] = 0x5a;
      }
      else {
        auStack_2c[0] = 0x71;
        if (0xf < uVar11) goto LAB_c0682b20;
        auStack_2c[0] = *(uint *)(&DAT_c06f9d50 + uVar11 * 8);
        uVar10 = (byte)(&DAT_c06f9d54)[uVar11 * 8] & 1;
      }
      break;
    case 4:
      uVar10 = 0;
      auStack_2c[0] = 0x79;
      break;
    case 5:
      ipv4_sk_redirect(param_1,p_Var5);
      uVar10 = 0;
      auStack_2c[0] = 0x79;
      break;
    default:
      uVar10 = 0;
      auStack_2c[0] = 0x71;
      break;
    case 0xc:
      uVar10 = 1;
      auStack_2c[0] = 0x47;
    }
  }
  else if (*(short *)(param_1 + 0x94) == -0x227a) {
    uVar10 = (*_DAT_c084dfcc)(uVar1,uVar11,auStack_2c);
  }
  else {
LAB_c0682b20:
    uVar10 = 0;
  }
  if (iVar12 == 2) {
    if ((int)((uint)*(byte *)&p_Var5[0x18].data << 0x1f) < 0) {
      ip_icmp_error(p_Var5,param_1,auStack_2c[0],0,param_3,iVar9);
    }
    else {
LAB_c0682bc4:
      if ((uVar10 == 0) || (*(char *)((int)&p_Var5->comp + 2) != '\x01')) goto LAB_c0682b3c;
    }
  }
  else if (iVar12 == 10) {
    p_Var8 = (_func_290 *)0x0;
    if ((1 << *(sbyte *)((int)&p_Var5->comp + 2) & 0xffffefbfU) != 0) {
      p_Var8 = p_Var5[0x16].comp;
    }
    if (-1 < (int)((uint)(byte)p_Var8[0x3e] << 0x1f)) goto LAB_c0682bc4;
    (*_DAT_c084dfd0)(p_Var5,param_1,auStack_2c[0],0,param_3,iVar9);
  }
  pcVar6 = (code *)p_Var5[0x15].num_alloc;
  p_Var5[0xf].num = auStack_2c[0];
  (*pcVar6)(p_Var5);
LAB_c0682b3c:
  p_Var7 = p_Var5 + 5;
  HintPreloadData(p_Var7);
  do {
    ExclusiveAccess(p_Var7);
    iVar9 = p_Var7->num + -1;
    bVar4 = (bool)hasExclusiveAccess(p_Var7);
  } while (!bVar4);
  p_Var7->num = iVar9;
  if (iVar9 == 0) {
    sk_free(p_Var5);
    return;
  }
  return;
}
