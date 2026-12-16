// 功能：netfilter重路由(ip_route_me_harder)：依据skb新目的/源地址查地址类型与路由，应用xfrm策略，必要时扩展skb头。
// 名称：ip_route_me_harder
// 地址：0xc0686f80
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ip_route_me_harder(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int aiStack_50 [2];
  undefined4 uStack_48;
  byte bStack_44;
  undefined1 uStack_41;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar4 = (uint)*(ushort *)(param_2 + 0x98) + *(int *)(param_2 + 0xa4);
  mmioset(aiStack_50,0,0x30);
  iVar3 = *(int *)(param_2 + 0x10);
  uStack_30 = *(undefined4 *)(iVar4 + 0xc);
  uStack_41 = false;
  if (iVar3 != 0) {
    if (*(char *)(iVar3 + 0x12) == '\f') {
      iVar3 = *(int *)(iVar3 + 0x50);
      uStack_41 = false;
      if (iVar3 == 0) goto joined_r0xc068705e;
    }
    uStack_41 = (*(byte *)(iVar3 + 0x1e4) & 0x28) != 0;
  }
joined_r0xc068705e:
  if (param_3 == 0) {
    param_3 = inet_addr_type_dev_table
                        (param_1,*(undefined4 *)((*(uint *)(param_2 + 0x48) & 0xfffffffe) + 0xc),
                         uStack_30);
  }
  uStack_2c = *(undefined4 *)(iVar4 + 0x10);
  if (param_3 - 1U < 2) {
    uStack_41 = true;
  }
  else {
    uStack_30 = 0;
  }
  bStack_44 = *(byte *)(iVar4 + 1) & 0x1e;
  if ((iVar3 == 0) || (aiStack_50[0] = *(int *)(iVar3 + 0x14), aiStack_50[0] == 0)) {
    aiStack_50[0] = 0;
  }
  uStack_48 = *(undefined4 *)(param_2 + 0x88);
  uVar1 = ip_route_output_flow(param_1,aiStack_50,0);
  if (uVar1 < 0xfffff001) {
    uVar2 = *(uint *)(param_2 + 0x48);
    if ((uVar2 != 0) && (-1 < (int)(uVar2 << 0x1f))) {
      dst_release(uVar2 & 0xfffffffe);
    }
    uVar2 = uVar1 & 0xfffffffe;
    *(uint *)(param_2 + 0x48) = uVar1;
    uVar1 = (uint)*(short *)(uVar2 + 0x34);
    if (uVar1 == 0) {
      if ((*(ushort *)(param_2 + 0x2c) & 4) == 0) {
        iVar4 = __xfrm_decode_session(param_2,aiStack_50,2);
        if (iVar4 == 0) {
          uVar1 = *(uint *)(param_2 + 0x48);
          *(undefined4 *)(param_2 + 0x48) = 0;
          uVar1 = xfrm_lookup(param_1,uVar1 & 0xfffffffe,aiStack_50,iVar3,0);
          if (0xfffff000 < uVar1) {
            return uVar1;
          }
          uVar2 = uVar1 & 0xfffffffe;
          *(uint *)(param_2 + 0x48) = uVar1;
        }
        else {
          uVar2 = *(uint *)(param_2 + 0x48) & 0xfffffffe;
        }
      }
      uVar1 = (uint)*(ushort *)(*(int *)(uVar2 + 0xc) + 0x156);
      uVar2 = *(int *)(param_2 + 0xa8) - *(int *)(param_2 + 0xa4);
      if ((uVar2 < uVar1) &&
         (iVar3 = pskb_expand_head(param_2,uVar1 + (0xf - uVar2) & 0xfffffff0,0,0x2080020),
         iVar3 != 0)) {
        uVar1 = 0xfffffff4;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}
