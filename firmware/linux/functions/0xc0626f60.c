// 功能：GRO 路径补算并校验传输层校验和：若 skb 尚未拉取线性数据则先拉取，调用 skb_checksum 计算校验和并比较结果，按情况设置 CHECKSUM_COMPLETE 或报错，失败时打印未知协议告警并 dump_stack。
// 名称：__skb_gro_checksum_complete
// 地址：0xc0626f60
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __skb_gro_checksum_complete
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;

  uVar1 = skb_checksum(param_1,*(int *)(param_1 + 0x20),
                       *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x20),0,param_4);
  uVar4 = (uint)CARRY4(*(uint *)(param_1 + 0x34),uVar1) + *(uint *)(param_1 + 0x34) + uVar1;
  uVar4 = ~(uVar4 + (uVar4 >> 0x10 | uVar4 * 0x10000));
  if (((uVar4 >> 0x10 == 0) && ((*(byte *)(param_1 + 0x65) & 3) == 2)) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x66) << 0x1c))) {
    pcVar5 = *(char **)(param_1 + 0x14);
    iVar2 = net_ratelimit();
    if (iVar2 != 0) {
      pcVar3 = "<unknown>";
      if (pcVar5 != (char *)0x0) {
        pcVar3 = pcVar5;
      }
      printk(&DAT_c0784374,pcVar3);
      dump_stack();
    }
  }
  *(uint *)(param_1 + 0x34) = uVar1;
  *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 4;
  return uVar4 >> 0x10;
}
