// 功能：已建立连接哈希遍历的续查片段：保存 seq 状态并递增计数，在当前桶链表按协议匹配套接字；未命中时恢复 bh 并调用 established_get_first 继续查找。
// 名称：FUN_c066b4a8
// 地址：0xc066b4a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int * FUN_c066b4a8(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  short *psVar2;
  int unaff_r5;
  int unaff_r6;

  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = unaff_r5;
  param_1[3] = unaff_r6;
  psVar2 = (short *)param_1[0x16];
  *(int *)(psVar2 + 0xc) = *(int *)(psVar2 + 0xc) + 1;
  *(int *)(psVar2 + 8) = *(int *)(psVar2 + 8) + 1;
  piVar1 = *(int **)(param_2 + 0x54);
  if ((-1 < (int)piVar1 << 0x1f) && (piVar1 != (int *)0x54)) {
    do {
      if ((short)piVar1[-0x11] == *psVar2) {
        return piVar1 + -0x15;
      }
      piVar1 = (int *)*piVar1;
    } while (-1 < (int)piVar1 << 0x1f);
  }
  __local_bh_enable_ip(0xc066b4e0,0x200);
  *(int *)(psVar2 + 6) = *(int *)(psVar2 + 6) + 1;
  piVar1 = (int *)established_get_first(param_1 + 4);
  return piVar1;
}
