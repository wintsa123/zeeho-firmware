// 功能：网络命名空间退出时清理 TIME_WAIT 套接字：遍历各协议的 timewait 哈希桶，调度删除并递减引用，必要时让出 CPU。
// 名称：inet_twsk_purge
// 地址：0xc065a59c
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_twsk_purge(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uStack_28;

  uVar5 = 0;
  uStack_28 = param_4;
  do {
    iVar4 = *param_1;
LAB_c065a61a:
    _cond_resched();
LAB_c065a622:
    do {
      for (puVar3 = *(uint **)(iVar4 + uVar5 * 4); -1 < (int)puVar3 << 0x1f;
          puVar3 = (uint *)*puVar3) {
        if (((*(char *)((int)puVar3 - 0x42) == '\x06') && (*(ushort *)(puVar3 + -0x11) == param_3))
           && (DAT_c082e2cc == 0)) {
          piVar2 = (int *)(puVar3 + 4);
          HintPreloadData(piVar2);
          do {
            ExclusiveAccess(piVar2);
            iVar6 = *piVar2;
            if (iVar6 == 0) goto LAB_c065a5f2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar6 + 1;
LAB_c065a5f2:
          if (iVar6 != 0) {
            if ((*(ushort *)(puVar3 + -0x11) == param_3) && (DAT_c082e2cc == 0)) {
              *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
                   *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
              inet_twsk_deschedule_put();
              __local_bh_enable_ip(0xc065a604,0x200);
              goto LAB_c065a61a;
            }
            inet_twsk_put(puVar3 + -0x15);
            goto LAB_c065a622;
          }
        }
      }
    } while (uVar5 != (uint)puVar3 >> 1);
    uVar5 = uVar5 + 1;
    if ((uint)param_1[2] < uVar5) {
      return;
    }
  } while( true );
}
