// 功能：处理 SADB_REGISTER：校验 satype<10，非0时检查并置位套接字的 satype 位图(重复注册返回-EEXIST)；xfrm_probe_algs 探测算法后统计支持的认证/加密算法数，分配 skb 构造 SADB_REGISTER 响应(消息头加每个算法的 sadb_alg 描述)，经 pfkey_broadcast 单播回请求者，返回0或-ENOBUFS。
// 名称：pfkey_register
// 地址：0xc06c77b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfkey_register(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;

  uVar6 = (uint)*(byte *)((int)param_3 + 3);
  if (9 < uVar6) {
    return 0xffffffea;
  }
  if (uVar6 != 0) {
    if (((int)*(uint *)(param_1 + 0x1c8) >> uVar6) << 0x1f < 0) {
      return 0xffffffef;
    }
    *(uint *)(param_1 + 0x1c8) = 1 << uVar6 | *(uint *)(param_1 + 0x1c8);
  }
  xfrm_probe_algs();
  iVar1 = xfrm_count_pfkey_auth_supported();
  uVar6 = 0;
  if (iVar1 != 0) {
    uVar6 = (iVar1 + 1) * 8;
  }
  iVar1 = xfrm_count_pfkey_enc_supported();
  uVar8 = 0;
  uVar11 = uVar6;
  if (iVar1 != 0) {
    uVar8 = (iVar1 + 1) * 8;
    uVar11 = uVar8 + uVar6;
  }
  iVar1 = __alloc_skb(uVar11 + 0x20,0x24000c0,0,0xffffffff);
  if (iVar1 == 0) {
    if (*(byte *)((int)param_3 + 3) == 0) {
      uVar5 = 0xffffff97;
    }
    else {
      uVar5 = 0xffffff97;
      *(uint *)(param_1 + 0x1c8) =
           *(uint *)(param_1 + 0x1c8) & ~(1 << (uint)*(byte *)((int)param_3 + 3));
    }
  }
  else {
    puVar2 = (undefined4 *)skb_put(iVar1,0x10);
    uVar12 = param_3[1];
    uVar5 = param_3[2];
    uVar7 = param_3[3];
    *puVar2 = *param_3;
    puVar2[1] = uVar12;
    puVar2[2] = uVar5;
    puVar2[3] = uVar7;
    *(short *)(puVar2 + 1) = (short)((uVar11 + 0x10 & 0x7ffff) >> 3);
    *(undefined1 *)((int)puVar2 + 2) = 0;
    if (uVar6 != 0) {
      puVar3 = (undefined2 *)skb_put(iVar1,uVar6);
      *puVar3 = (short)((uVar6 & 0x7ffff) >> 3);
      *(undefined1 *)((int)puVar3 + 3) = 0;
      *(undefined1 *)(puVar3 + 1) = 0xe;
      iVar9 = 0;
      puVar2 = (undefined4 *)(puVar3 + 4);
      while( true ) {
        iVar10 = iVar9 + 1;
        iVar4 = xfrm_aalg_get_byidx(iVar9);
        if (iVar4 == 0) break;
        iVar9 = iVar10;
        if ((*(byte *)(iVar4 + 8) & 3) == 3) {
          uVar5 = *(undefined4 *)(iVar4 + 0x18);
          *puVar2 = *(undefined4 *)(iVar4 + 0x14);
          puVar2[1] = uVar5;
          puVar2 = puVar2 + 2;
        }
      }
    }
    if (uVar8 != 0) {
      puVar3 = (undefined2 *)skb_put(iVar1,uVar8);
      *puVar3 = (short)((uVar8 & 0x7ffff) >> 3);
      *(undefined1 *)((int)puVar3 + 3) = 0;
      *(undefined1 *)(puVar3 + 1) = 0xf;
      puVar2 = (undefined4 *)(puVar3 + 4);
      iVar9 = 0;
      while( true ) {
        iVar10 = iVar9 + 1;
        iVar4 = xfrm_ealg_get_byidx(iVar9);
        if (iVar4 == 0) break;
        iVar9 = iVar10;
        if ((*(byte *)(iVar4 + 8) & 3) == 3) {
          uVar5 = *(undefined4 *)(iVar4 + 0x18);
          *puVar2 = *(undefined4 *)(iVar4 + 0x14);
          puVar2[1] = uVar5;
          puVar2 = puVar2 + 2;
        }
      }
    }
    pfkey_broadcast(iVar1,0x24000c0,2,param_1,&DAT_c082e2c8);
    uVar5 = 0;
  }
  return uVar5;
}
