// 功能：注册 inet 协议开关：按协议号找到 inet_protosw 链表，检查非永久重复项并插入链表头，协议号越界或冲突时打印告警。
// 名称：inet_register_protosw
// 地址：0xc067a604
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_register_protosw
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uStack_10;

  sVar1 = *(short *)((int)param_1 + 10);
  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  uVar2 = (uint)*(ushort *)(param_1 + 2);
  uStack_10 = param_4;
  if (uVar2 < 0xb) {
    puVar5 = (undefined4 *)(&DAT_c084da50 + uVar2 * 8);
    puVar4 = *(undefined4 **)(&DAT_c084da50 + uVar2 * 8);
    if (puVar5 == puVar4) {
      puVar3 = (undefined4 *)*puVar4;
    }
    else {
      puVar3 = puVar4;
      puVar6 = puVar5;
      while (puVar4 = puVar3, (int)((uint)*(byte *)(puVar4 + 5) << 0x1e) < 0) {
        if (*(short *)((int)puVar4 + 10) == sVar1) {
          printk(&DAT_c0787808);
          goto LAB_c067a65a;
        }
        puVar3 = (undefined4 *)*puVar4;
        if (puVar5 == puVar3) goto LAB_c067a652;
        puVar6 = puVar4;
      }
      puVar3 = (undefined4 *)*puVar6;
      puVar4 = puVar6;
    }
LAB_c067a652:
    *param_1 = puVar3;
    param_1[1] = puVar4;
    *puVar4 = param_1;
    puVar3[1] = param_1;
  }
  else {
    printk(&DAT_c07877c8,uVar2);
  }
LAB_c067a65a:
  __local_bh_enable_ip(0xc067a65a,0x200);
  return;
}
