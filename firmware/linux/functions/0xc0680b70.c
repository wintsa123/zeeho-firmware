// 功能：清空FIB表：遍历trie叶子，按设备/条件删除alias，回收节点并通过notifier通知，每个fib_info在引用归零后释放。
// 名称：fib_table_flush
// 地址：0xc0680b70
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0680c00) */
/* WARNING: Removing unreachable block (ram,0xc0680bd0) */
/* WARNING: Removing unreachable block (ram,0xc0680c88) */

int fib_table_flush(undefined4 param_1,int param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  byte bVar11;
  byte bStack_64;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined1 uStack_34;
  byte bStack_33;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  puVar8 = *(uint **)(param_2 + 0x18);
  iVar9 = 0;
  uVar4 = 1;
  puVar1 = puVar8;
  do {
    while( true ) {
      do {
        while (uVar4 == 0) {
          uVar4 = *puVar1;
          if (0x1f < (byte)puVar1[1]) {
            return iVar9;
          }
          if ((byte)puVar1[1] < *(byte *)((int)puVar1 + 6)) {
            update_suffix(puVar1);
          }
          puVar1 = (uint *)resize(puVar8,puVar1);
          if ((byte)puVar1[1] == 0x20) {
            return iVar9;
          }
          uVar4 = (*puVar1 ^ uVar4) >> (uint)(byte)puVar1[1];
        }
        uVar6 = uVar4 - 1;
        puVar10 = (uint *)puVar1[uVar4 + 1];
        uVar4 = uVar6;
      } while (puVar10 == (uint *)0x0);
      bStack_64 = *(byte *)((int)puVar10 + 5);
      if (bStack_64 == 0) break;
      uVar4 = 1 << (uint)bStack_64;
      puVar1 = puVar10;
    }
    if ((int *)puVar10[2] != (int *)0x0) {
      bStack_64 = 0;
      piVar5 = (int *)puVar10[2];
      do {
        while( true ) {
          iVar3 = piVar5[2];
          piVar7 = (int *)*piVar5;
          if (iVar3 == 0) break;
          if (*(int *)(iVar3 + 0x1c) << 0x1f < 0) {
            bVar11 = *(byte *)((int)piVar5 + 0xd);
            if ((param_3 == 0) && (*(int *)(&DAT_c06fa138 + (uint)bVar11 * 8) != 0)) break;
          }
          else {
            bVar11 = *(byte *)((int)piVar5 + 0xd);
            if ((*(int *)(&DAT_c06fa138 + (uint)bVar11 * 8) == 0) || (param_3 == 0)) break;
          }
          uStack_40 = *puVar10;
          uStack_34 = (undefined1)piVar5[3];
          iStack_3c = 0x20 - (uint)*(byte *)((int)piVar5 + 0xf);
          uStack_32 = 0;
          uStack_2c = 0;
          uStack_30 = *(undefined4 *)(param_2 + 8);
          uStack_44 = param_1;
          iStack_38 = iVar3;
          bStack_33 = bVar11;
          blocking_notifier_call_chain(&DAT_c0830d68,1,&uStack_44);
          iVar3 = *piVar5;
          piVar2 = (int *)piVar5[1];
          *piVar2 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 4) = piVar2;
          }
          piVar5[1] = 0x200;
          iVar9 = iVar9 + 1;
          fib_release_info(piVar5[2]);
          call_rcu_sched(piVar5 + 6,0xc067faf5);
          piVar5 = piVar7;
          if (piVar7 == (int *)0x0) goto LAB_c0680c92;
        }
        bStack_64 = *(byte *)((int)piVar5 + 0xf);
        piVar5 = piVar7;
      } while (piVar7 != (int *)0x0);
    }
LAB_c0680c92:
    *(byte *)((int)puVar10 + 6) = bStack_64;
    if (puVar10[2] == 0) {
      if ((byte)puVar1[1] < 0x20) {
        put_child(puVar1,(*puVar10 ^ *puVar1) >> (uint)(byte)puVar1[1]);
      }
      else {
        puVar1[2] = 0;
      }
      call_rcu_sched(puVar10 + -5,0xc067fe71);
    }
  } while( true );
}
