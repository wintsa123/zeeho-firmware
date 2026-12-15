// 功能：/proc/net/igmp_mcf行输出：以seq_printf打印组播组索引、设备名、组地址、源地址及INCLUDE/EXCLUDE计数。
// 名称：igmp_mcf_seq_show
// 地址：0xc067bbfc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 igmp_mcf_seq_show(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_2 == 1) {
    seq_puts(param_1,"Idx Device        MCA        SRC    INC    EXC\n");
    return 0;
  }
  iVar1 = **(int **)(param_1 + 0x48);
  uVar3 = *(uint *)((*(int **)(param_1 + 0x48))[2] + 4);
  uVar2 = *(uint *)(param_2 + 4);
  seq_printf(param_1,"%3d %6.6s 0x%08x 0x%08x %6lu %6lu\n",*(undefined4 *)(iVar1 + 0xc0),iVar1,
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18,
             uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
             uVar2 >> 0x18,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8));
  return 0;
}
