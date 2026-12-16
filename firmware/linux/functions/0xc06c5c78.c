// 功能：处理 SADB_X_SPDGET 及删除类请求：按策略 id 调用 xfrm_policy_byid(区分是否删除)；删除类型时 km_policy_notify 通知并回收，否则用 pfkey_xfrm_policy2msg_prep/pfkey_xfrm_policy2msg 构造响应并 pfkey_broadcast 回源；最后递减策略引用，必要时 xfrm_policy_destroy，未找到返回-ENOENT。
// 名称：pfkey_spdget
// 地址：0xc06c5c78
// 组件：Linux
// 反编译器：Ghidra 12.2

uint pfkey_spdget(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint auStack_40 [3];
  undefined4 uStack_34;
  undefined4 uStack_30;

  auStack_40[0] = 0;
  if (*(int *)(param_4 + 0x44) != 0) {
    uVar6 = *(uint *)(*(int *)(param_4 + 0x44) + 8);
    uVar8 = uVar6 & 7;
    if (uVar8 < 3) {
      cVar2 = param_3[1];
      iVar4 = xfrm_policy_byid(&DAT_c082e2c8,0,0,uVar8,uVar6,cVar2 == '\x16',auStack_40);
      if (iVar4 == 0) {
        return 0xfffffffe;
      }
      if (cVar2 == '\x16') {
        if (auStack_40[0] == 0) {
          uStack_34 = *(undefined4 *)(param_3 + 0xc);
          auStack_40[2] = *(uint *)(param_3 + 8);
          auStack_40[1] = 1;
          uStack_30 = 0x14;
          km_policy_notify(iVar4,uVar8,auStack_40 + 1);
        }
      }
      else {
        uVar6 = pfkey_xfrm_policy2msg_prep();
        if (uVar6 < 0xfffff001) {
          uVar8 = pfkey_xfrm_policy2msg(uVar6,iVar4,uVar8);
          if ((int)uVar8 < 0) {
            kfree_skb(uVar6);
            uVar6 = uVar8;
          }
          else {
            puVar9 = *(undefined1 **)(uVar6 + 0xa8);
            *puVar9 = *param_3;
            uVar1 = param_3[1];
            puVar9[3] = 0;
            puVar9[2] = 0;
            puVar9[1] = uVar1;
            *(undefined4 *)(puVar9 + 8) = *(undefined4 *)(param_3 + 8);
            *(undefined4 *)(puVar9 + 0xc) = *(undefined4 *)(param_3 + 0xc);
            pfkey_broadcast(uVar6,0x2080020,1,param_1,&DAT_c082e2c8);
            uVar6 = 0;
          }
        }
        auStack_40[0] = uVar6;
      }
      piVar7 = (int *)(iVar4 + 0x10);
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        iVar5 = *piVar7;
        bVar3 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar3);
      *piVar7 = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        xfrm_policy_destroy(iVar4);
      }
      if (cVar2 != '\x16') {
        return auStack_40[0];
      }
      if (auStack_40[0] == 0) {
        xfrm_garbage_collect(&DAT_c082e2c8);
        return auStack_40[0];
      }
      return auStack_40[0];
    }
  }
  return 0xffffffea;
}
