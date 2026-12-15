// 功能：清理FIB表中的外部路由(flush_external)：遍历trie叶子，删除带外部标志/非内核生成的alias，回收空节点并发送处理通知。
// 名称：fib_table_flush_external
// 地址：0xc0680a80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0680aca) */
/* WARNING: Removing unreachable block (ram,0xc0680b06) */

void fib_table_flush_external(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;

  puVar9 = *(uint **)(param_1 + 0x18);
  uVar7 = 1;
  puVar4 = puVar9;
  while( true ) {
    while (uVar7 != 0) {
      uVar6 = uVar7 - 1;
      puVar8 = (uint *)puVar4[uVar7 + 1];
      uVar7 = uVar6;
      if (puVar8 != (uint *)0x0) {
        bVar1 = *(byte *)((int)puVar8 + 5);
        if (bVar1 == 0) {
          bVar2 = 0;
          puVar3 = (uint *)puVar8[2];
          while (puVar3 != (uint *)0x0) {
            puVar10 = (uint *)*puVar3;
            if (*(int *)(param_1 + 8) == puVar3[4]) {
              bVar2 = *(byte *)((int)puVar3 + 0xf);
              bVar1 = bVar2;
              puVar3 = puVar10;
            }
            else {
              puVar5 = (uint *)puVar3[1];
              *puVar5 = (uint)puVar10;
              if (puVar10 != (uint *)0x0) {
                puVar10[1] = (uint)puVar5;
              }
              puVar3[1] = 0x200;
              call_rcu_sched(puVar3 + 6,0xc067faf5,0x200,puVar3,param_4);
              bVar1 = bVar2;
              puVar3 = puVar10;
            }
          }
          *(byte *)((int)puVar8 + 6) = bVar1;
          if (puVar8[2] == 0) {
            if ((byte)puVar4[1] < 0x20) {
              put_child(puVar4,(*puVar4 ^ *puVar8) >> (uint)(byte)puVar4[1],0);
            }
            else {
              puVar4[2] = 0;
            }
            call_rcu_sched(puVar8 + -5,0xc067fe71);
          }
        }
        else {
          uVar7 = 1 << (uint)bVar1;
          puVar4 = puVar8;
        }
      }
    }
    uVar7 = *puVar4;
    if (0x1f < (byte)puVar4[1]) break;
    if ((byte)puVar4[1] < *(byte *)((int)puVar4 + 6)) {
      update_suffix(puVar4);
    }
    puVar4 = (uint *)resize(puVar9,puVar4);
    if ((byte)puVar4[1] == 0x20) {
      return;
    }
    uVar7 = (*puVar4 ^ uVar7) >> (uint)(byte)puVar4[1];
  }
  return;
}
