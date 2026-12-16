// 功能：重建 IPv6 传输头：校验/刷新目的缓存，重新解析路由并把结果写回 sk 的 flow。
// 名称：inet6_sk_rebuild_header
// 地址：0xc06980c0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint inet6_sk_rebuild_header(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 auStack_70 [16];
  undefined4 auStack_60 [2];
  undefined4 uStack_58;
  undefined1 uStack_52;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;

  puVar5 = (undefined4 *)0x0;
  if ((1 << (uint)*(byte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    puVar5 = *(undefined4 **)(param_1 + 0x1c8);
  }
  iVar1 = __sk_dst_check(param_1,puVar5[0x12]);
  uVar2 = 0;
  if (iVar1 == 0) {
    __memzero(auStack_60,0x48);
    uStack_52 = *(undefined1 *)(param_1 + 0xe1);
    uStack_40 = *(undefined4 *)(param_1 + 0x24);
    uStack_3c = *(undefined4 *)(param_1 + 0x28);
    uStack_38 = *(undefined4 *)(param_1 + 0x2c);
    uStack_34 = *(undefined4 *)(param_1 + 0x30);
    auStack_60[0] = *(undefined4 *)(param_1 + 0x14);
    uStack_30 = *puVar5;
    uStack_2c = puVar5[1];
    uStack_28 = puVar5[2];
    uStack_24 = puVar5[3];
    uStack_58 = *(undefined4 *)(param_1 + 0x140);
    uStack_1c = *(undefined2 *)(param_1 + 0xc);
    uStack_20 = puVar5[10];
    uStack_1a = *(undefined2 *)(param_1 + 0x1d4);
    uVar3 = fl6_update_dst(auStack_60,puVar5[0x17],auStack_70);
    uVar2 = ip6_dst_lookup_flow(param_1,auStack_60,uVar3);
    if (uVar2 < 0xfffff001) {
      iVar1 = 0;
      if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
        iVar1 = *(int *)(param_1 + 0x1c8);
      }
      if (*(int *)(uVar2 + 0x90) << 1 < 0) {
        uVar4 = *(uint *)(uVar2 + 0x20);
      }
      else {
        uVar4 = uVar2;
        if (((int)((uint)*(ushort *)(uVar2 + 0x30) << 0x1b) < 0) &&
           (uVar4 = *(uint *)(uVar2 + 0x20), *(uint *)(uVar2 + 0x20) == 0)) {
          uVar4 = uVar2;
        }
      }
      uVar3 = 0;
      if (*(int *)(uVar4 + 0x58) != 0) {
        uVar3 = *(undefined4 *)(*(int *)(uVar4 + 0x58) + 0x14);
      }
      *(undefined4 *)(iVar1 + 0x48) = uVar3;
      sk_setup_caps(param_1,uVar2);
      *(undefined4 *)(iVar1 + 0x24) = 0;
      return 0;
    }
    *(uint *)(param_1 + 0x130) = -uVar2;
    *(undefined4 *)(param_1 + 0xf8) = 0;
    *(undefined4 *)(param_1 + 0xfc) = 0;
  }
  return uVar2;
}
