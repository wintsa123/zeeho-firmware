// 功能：BPF 辅助函数 bpf_csum_diff：对两段缓冲分别计算 csum_partial，按 seed 合并 32 位差值并折叠进位，返回新的校验和值。
// 名称：bpf_csum_diff
// 地址：0xc0638988
// 组件：Linux
// 反编译器：Ghidra 12.2

ulonglong bpf_csum_diff(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint *param_5
                       ,undefined4 param_6,uint param_7,undefined4 param_8,undefined4 param_9)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;

  if (0x200 < param_3 + param_7 || ((param_3 | param_7) & 3) != 0) {
    return 0xffffffffffffffea;
  }
  uVar4 = param_3 >> 2;
  puVar3 = (uint *)0x0;
  if (uVar4 != 0) {
    puVar1 = &DAT_c082f004;
    do {
      puVar3 = puVar1 + 1;
      *puVar1 = ~*(uint *)(param_1 + 0x3f7d0ffc + (int)puVar1);
      puVar1 = puVar3;
    } while (puVar3 != &DAT_c082f004 + uVar4);
  }
  if (param_7 >> 2 != 0) {
    puVar1 = &DAT_c082f004 + uVar4;
    puVar2 = param_5;
    do {
      puVar3 = puVar2 + 1;
      *puVar1 = *puVar2;
      puVar1 = puVar1 + 1;
      puVar2 = puVar3;
    } while (param_5 + (param_7 >> 2) != puVar3);
  }
  uVar4 = csum_partial(&DAT_c082f004,param_3 + param_7,param_9,puVar3,param_4);
  return (ulonglong)uVar4;
}
