// 功能：/proc/net/fib_triestat输出：遍历trie统计平均/最大深度、叶子数、前缀数、节点数与内存占用并seq_printf打印。
// 名称：fib_triestat_seq_show
// 地址：0xc067f6e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067f726) */
/* WARNING: Removing unreachable block (ram,0xc067f7be) */

undefined4 fib_triestat_seq_show(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iStack_d8;
  undefined1 auStack_d0 [4];
  int iStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  int aiStack_c0 [4];
  int iStack_b0;
  int iStack_ac;
  int aiStack_a8 [33];

  iVar5 = *(int *)(param_1 + 0x48);
  seq_printf(param_1,"Basic info: size of leaf: %Zd bytes, size of tnode: %Zd bytes.\n",0x20,0x1c);
  iStack_d8 = 0;
  do {
    piVar8 = *(int **)(*(int *)(iVar5 + 0x14c) + iStack_d8);
joined_r0xc067f72a:
    if (piVar8 != (int *)0x0) {
      iVar6 = piVar8[6];
      if (iVar6 != 0) {
        fib_table_print(param_1,piVar8);
        __memzero(aiStack_c0,0x98);
        iVar1 = *(int *)(iVar6 + 8);
        if (iVar1 != 0) {
          if (*(char *)(iVar1 + 5) == '\0') {
            uStack_c8 = 0;
            uStack_c4 = 0;
            iStack_cc = iVar6;
          }
          else {
            uStack_c8 = 0;
            uStack_c4 = 1;
            iStack_cc = iVar1;
          }
          do {
            while (*(char *)(iVar1 + 5) == '\0') {
              aiStack_c0[0] = aiStack_c0[0] + uStack_c4;
              aiStack_c0[3] = aiStack_c0[3] + 1;
              piVar4 = *(int **)(iVar1 + 8);
              if ((uint)aiStack_c0[1] < uStack_c4) {
                aiStack_c0[1] = uStack_c4;
              }
              do {
                if (piVar4 == (int *)0x0) goto LAB_c067f794;
                iStack_ac = iStack_ac + 1;
                piVar4 = (int *)*piVar4;
              } while (piVar4 != (int *)0x0);
              iVar1 = fib_trie_get_next(auStack_d0);
              if (iVar1 == 0) goto LAB_c067f7da;
            }
            aiStack_c0[2] = aiStack_c0[2] + 1;
            if (*(byte *)(iVar1 + 5) < 0x20) {
              iVar6 = *(byte *)(iVar1 + 5) + 6;
              aiStack_c0[iVar6] = aiStack_c0[iVar6] + 1;
            }
            iStack_b0 = iStack_b0 + *(int *)(iVar1 + -0xc);
LAB_c067f794:
            iVar1 = fib_trie_get_next(auStack_d0);
          } while (iVar1 != 0);
        }
LAB_c067f7da:
        uVar3 = 0;
        uVar2 = 0;
        if (aiStack_c0[3] != 0) {
          uVar2 = __udivsi3(aiStack_c0[0] * 100,aiStack_c0[3],aiStack_c0[3],aiStack_c0[3]);
          uVar3 = uVar2 / 100;
          uVar2 = uVar2 % 100;
        }
        seq_printf(param_1,"\tAver depth:     %u.%02d\n",uVar3,uVar2);
        seq_printf(param_1,"\tMax depth:      %u\n",aiStack_c0[1]);
        seq_printf(param_1,"\tLeaves:         %u\n",aiStack_c0[3]);
        iVar6 = aiStack_c0[3];
        seq_printf(param_1,"\tPrefixes:       %u\n",iStack_ac);
        iVar6 = iVar6 + iStack_ac;
        seq_printf(param_1,"\tInternal nodes: %u\n\t",aiStack_c0[2]);
        piVar4 = aiStack_a8 + 0x20;
        iVar1 = aiStack_c0[2] * 0x1c;
        uVar3 = 0x20;
LAB_c067f85c:
        piVar4 = piVar4 + -1;
        uVar2 = uVar3 - 1;
        if (*piVar4 == 0) break;
        if (uVar3 != 1) {
          piVar4 = aiStack_a8;
          iVar7 = 0;
          uVar2 = 1;
          do {
            piVar4 = piVar4 + 1;
            if (*piVar4 != 0) {
              seq_printf(param_1,&DAT_c0787d10,uVar2);
              iVar7 = iVar7 + (*piVar4 << (uVar2 & 0xff));
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 != uVar3);
          iVar9 = iVar7 << 2;
          goto LAB_c067f8b2;
        }
        goto LAB_c067f918;
      }
      goto LAB_c067f8f0;
    }
    iStack_d8 = iStack_d8 + 4;
    if (iStack_d8 == 0x400) {
      return 0;
    }
  } while( true );
  uVar3 = uVar2;
  if (uVar2 == 0) goto LAB_c067f918;
  goto LAB_c067f85c;
LAB_c067f918:
  iVar7 = 0;
  iVar9 = iVar7;
LAB_c067f8b2:
  seq_putc(param_1,10);
  seq_printf(param_1,"\tPointers: %u\n",iVar7);
  seq_printf(param_1,"Null ptrs: %u\n",iStack_b0);
  seq_printf(param_1,"Total size: %u  kB\n",(uint)(iVar1 + 0x3ff + iVar6 * 0x20 + iVar9) >> 10);
LAB_c067f8f0:
  piVar8 = (int *)*piVar8;
  goto joined_r0xc067f72a;
}
