// 功能：初始化 UDP 哈希表：按指定大小分配两套 UDP hash 表并清零桶，用于四元组到 socket 的查找。
// 名称：udp_table_init
// 地址：0xc07ef754
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_table_init(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = alloc_large_system_hash
                    (param_2,0x10,DAT_c07fc47c,0x15,0,param_1 + 3,param_1 + 2,0x100,0x10000);
  uVar2 = 0;
  *param_1 = iVar1;
  param_1[1] = iVar1 + (param_1[2] + 1) * 8;
  do {
    *(undefined4 *)(*param_1 + uVar2 * 8) = 0;
    iVar1 = uVar2 * 8;
    uVar2 = uVar2 + 1;
    *(undefined4 *)(*param_1 + iVar1 + 4) = 0;
  } while (uVar2 <= (uint)param_1[2]);
  uVar2 = 0;
  do {
    *(undefined4 *)(param_1[1] + uVar2 * 8) = 0;
    iVar1 = uVar2 * 8;
    uVar2 = uVar2 + 1;
    *(undefined4 *)(param_1[1] + iVar1 + 4) = 0;
  } while (uVar2 <= (uint)param_1[2]);
  return;
}
