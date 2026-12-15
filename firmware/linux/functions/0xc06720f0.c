// 功能：UDP seq_file 取指定桶首条：从给定 udp_table 桶号开始扫描，按协议族选择套接字，必要时释放 bh 锁并继续下一桶。
// 名称：udp_get_first
// 地址：0xc06720f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int udp_get_first(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  short *psVar3;
  undefined4 uStack_10;

  psVar3 = *(short **)(param_1 + 0x48);
  piVar2 = *(int **)(psVar3 + 4);
  *(uint *)(psVar3 + 2) = param_2;
  if (param_2 <= (uint)piVar2[2]) {
    uStack_10 = param_4;
    do {
      iVar1 = *piVar2;
      if (*(int *)(iVar1 + param_2 * 8) != 0) {
        *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
             *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
        iVar1 = *(int *)(iVar1 + param_2 * 8);
        if ((iVar1 != 0) && (iVar1 = iVar1 + -0x54, iVar1 != 0)) {
          do {
            if (*(short *)(iVar1 + 0x10) == *psVar3) {
              return iVar1;
            }
          } while ((*(int *)(iVar1 + 0x54) != 0) &&
                  (iVar1 = *(int *)(iVar1 + 0x54) + -0x54, iVar1 != 0));
        }
        __local_bh_enable_ip(0xc0672148,0x200);
        piVar2 = *(int **)(psVar3 + 4);
      }
      param_2 = *(int *)(psVar3 + 2) + 1;
      *(uint *)(psVar3 + 2) = param_2;
    } while (param_2 <= (uint)piVar2[2]);
  }
  return 0;
}
