// 功能：解析并分发 nfnetlink 子系统消息：从 nlmsghdr 取 nfgenmsg 的 8 位子系统 id，查找或请求加载子系统，nla_parse 解析属性后按消息类型调用子系统回调（doit/dump 或 batch 回调），持锁执行并返回错误码。
// 名称：nfnetlink_rcv_msg
// 地址：0xc064abe4
// 组件：Linux
// 反编译器：Ghidra 12.2

int nfnetlink_rcv_msg(undefined4 param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  code *pcVar11;
  uint uVar12;
  int aiStack_60 [2];
  undefined1 auStack_58 [4];
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  char *pcStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  uint uStack_34;
  int *piStack_30;
  int iStack_2c;

  if (*param_2 - 0x10U < 4) {
    iVar10 = 0;
  }
  else {
    uVar1 = *(ushort *)(param_2 + 1);
    pcStack_48 = "nfnetlink-subsys-%d";
    uStack_34 = (uint)(byte)uVar1;
    iStack_44 = (int)(uint)uVar1 >> 8;
    uVar12 = (uint)(uVar1 >> 8);
    iStack_50 = iStack_44 * 0x10;
    piStack_30 = (int *)(uVar12 * 0x10 + -0x3f7b2fe8);
    iStack_38 = uStack_34 * 0x14;
    iStack_4c = iStack_50 + -0x3f7b2ff4;
    iStack_54 = -0x3f7b2ff4;
    puStack_40 = &DAT_c082e2c8;
    uStack_3c = param_1;
joined_r0xc064ac46:
    do {
      if ((((0xb < uVar12) || (iVar10 = *piStack_30, iVar10 == 0)) &&
          ((__request_module(1,pcStack_48,iStack_44), 0xb < uVar12 ||
           (iVar10 = *piStack_30, iVar10 == 0)))) || (*(byte *)(iVar10 + 5) <= uStack_34)) {
        return -0x16;
      }
      iVar8 = *(int *)(iVar10 + 8);
      iStack_2c = iVar8 + iStack_38;
      if (iStack_2c == 0) {
        return -0x16;
      }
      iVar7 = *param_2;
      iVar3 = iVar8 + (uint)*(byte *)(param_2 + 1) * 0x14;
      uVar5 = (uint)*(ushort *)(iVar3 + 0x10);
      iVar2 = -(uVar5 * 4 + 0xb & 0xfffffff8);
      piVar4 = (int *)((int)aiStack_60 + iVar2);
      puVar9 = auStack_58 + iVar2;
      *piVar4 = *(int *)(iVar3 + 0xc);
      iVar3 = nla_parse(puVar9,uVar5,param_2 + 5,iVar7 + -0x14);
      iVar2 = iStack_4c;
      if (iVar3 < 0) {
        return iVar3;
      }
      pcVar11 = *(code **)(iStack_2c + 4);
      if (pcVar11 == (code *)0x0) {
        mutex_lock(iStack_4c);
        if (iVar10 != *(int *)(iStack_54 + iStack_50 + 0xc)) {
          mutex_unlock(iVar2);
          goto joined_r0xc064ac46;
        }
        if ((*(byte *)(iVar10 + 5) <= uStack_34) || (iStack_2c != *(int *)(iVar10 + 8) + iStack_38))
        {
          mutex_unlock(iStack_4c);
          goto joined_r0xc064ac46;
        }
        pcVar11 = *(code **)(iVar8 + iStack_38);
        if (pcVar11 == (code *)0x0) {
          mutex_unlock(iStack_4c);
          return -0x16;
        }
        uVar6 = puStack_40[0x1ab];
        *piVar4 = (int)puVar9;
        iVar10 = (*pcVar11)(&DAT_c082e2c8,uVar6,uStack_3c,param_2);
        mutex_unlock(iStack_4c);
      }
      else {
        uVar6 = puStack_40[0x1ab];
        *piVar4 = (int)puVar9;
        iVar10 = (*pcVar11)(&DAT_c082e2c8,uVar6,uStack_3c,param_2);
      }
    } while (iVar10 == -0xb);
  }
  return iVar10;
}
