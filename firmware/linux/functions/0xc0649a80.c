// 功能：在指定命名空间的 netfilter 钩子链注册钩子：校验 NFPROTO_INET 与设备字段，从 kmem_cache 分配 hook 节点，按优先级顺序插入对应协议/钩子点链表，更新入口队列计数并 static_key_slow_inc 打开快速路径。
// 名称：nf_register_net_hook
// 地址：0xc0649a80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nf_register_net_hook(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;

  if (*(byte *)(param_2 + 5) == 5) {
    if (param_2[6] != 0) {
      return 0xffffffea;
    }
    puVar10 = (undefined4 *)(param_2[3] + 0x1fc);
    if (param_1 != &DAT_c082e2c8 || param_2[3] == 0) {
      return 0xffffffea;
    }
  }
  else {
    puVar10 = param_1 + param_2[6] + (*(byte *)(param_2 + 5) + 0x25) * 8;
  }
  if (puVar10 == (undefined4 *)0x0) {
    return 0xffffffea;
  }
  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  uVar2 = *param_2;
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  puVar1[9] = param_2;
  puVar1[1] = uVar2;
  puVar1[2] = uVar5;
  puVar1[3] = uVar6;
  puVar1[4] = uVar7;
  uVar2 = param_2[5];
  uVar5 = param_2[6];
  uVar6 = param_2[7];
  puVar1[5] = param_2[4];
  puVar1[6] = uVar2;
  puVar1[7] = uVar5;
  puVar1[8] = uVar6;
  *puVar1 = 0;
  mutex_lock(&DAT_c082faa8);
  puVar8 = (undefined4 *)*puVar10;
  if (puVar8 != (undefined4 *)0x0) {
    do {
      puVar9 = puVar8;
      puVar8 = puVar9;
      if ((int)param_2[7] < *(int *)(puVar9[9] + 0x1c)) break;
      puVar8 = (undefined4 *)*puVar9;
      puVar10 = puVar9;
    } while (puVar8 != (undefined4 *)0x0);
  }
  *puVar1 = puVar8;
  *puVar10 = puVar1;
  mutex_unlock(&DAT_c082faa8);
  uVar4 = (ushort)*(byte *)(param_2 + 5);
  iVar3 = param_2[6];
  if ((*(byte *)(param_2 + 5) == 5) && (iVar3 == 0)) {
    net_inc_ingress_queue();
    uVar4 = (ushort)*(byte *)(param_2 + 5);
    iVar3 = param_2[6];
  }
  static_key_slow_inc((short)uVar4 * 0x60 + iVar3 * 0xc + -0x3f7b3af4);
  return 0;
}
