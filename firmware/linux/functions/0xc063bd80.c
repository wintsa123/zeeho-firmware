// 功能：按 /proc/net/dev 格式打印单个网络设备的收发统计行：调用 dev_get_stats 取统计结构，并以 16 列格式输出收包字节/包数/错误/丢弃/压缩/组播及发包对应计数字段（含部分字段求和）。
// 名称：dev_seq_printf_stats
// 地址：0xc063bd80
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_seq_printf_stats(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_d8 [196];

  puVar1 = (undefined4 *)dev_get_stats(param_2,auStack_d8);
  uVar2 = puVar1[0x22] + puVar1[0x20];
  uVar3 = uVar2 + puVar1[0x28];
  uVar4 = puVar1[0x14] + puVar1[0x16];
  uVar5 = uVar4 + puVar1[0x18];
  seq_printf(param_1,
             "%6s: %7llu %7llu %4llu %4llu %4llu %5llu %10llu %9llu %8llu %7llu %4llu %4llu %4llu %5llu %7llu %10llu\n"
             ,param_2,puVar1,puVar1[4],puVar1[5],*puVar1,puVar1[1],puVar1[8],puVar1[9],
             puVar1[0xc] + puVar1[0x1e],
             puVar1[0x1f] + puVar1[0xd] + (uint)CARRY4(puVar1[0xc],puVar1[0x1e]),puVar1[0x1c],
             puVar1[0x1d],uVar5 + puVar1[0x1a],
             puVar1[0x1b] +
             puVar1[0x19] +
             puVar1[0x17] + puVar1[0x15] + (uint)CARRY4(puVar1[0x14],puVar1[0x16]) +
             (uint)CARRY4(uVar4,puVar1[0x18]) + (uint)CARRY4(uVar5,puVar1[0x1a]),puVar1[0x2a],
             puVar1[0x2b],puVar1[0x10],puVar1[0x11],puVar1[6],puVar1[7],puVar1[2],puVar1[3],
             puVar1[10],puVar1[0xb],puVar1[0xe],puVar1[0xf],puVar1[0x24],puVar1[0x25],puVar1[0x12],
             puVar1[0x13],uVar3 + puVar1[0x26],
             puVar1[0x27] +
             puVar1[0x29] +
             puVar1[0x21] + puVar1[0x23] + (uint)CARRY4(puVar1[0x22],puVar1[0x20]) +
             (uint)CARRY4(uVar2,puVar1[0x28]) + (uint)CARRY4(uVar3,puVar1[0x26]),puVar1[0x2c],
             puVar1[0x2d]);
  return;
}
