// 功能：/proc/net/wireless 的 seq_show：位置1输出表头；否则调用 get_wireless_stats 取统计，按 quality 的各有效位决定对应列打印数字或点/空白，用 seq_printf 输出接口名、状态、link/level/noise、各类丢弃包与 missed beacon/WE 计数，最后清 quality 标志位。
// 名称：wireless_dev_seq_show
// 地址：0xc06c88f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 wireless_dev_seq_show(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;

  if (param_2 == 1) {
    seq_printf(param_1,
               "Inter-| sta-|   Quality        |   Discarded packets               | Missed | WE\n face | tus | link level noise |  nwid  crypt   frag  retry   misc | beacon | %d\n"
               ,0x16);
    return 0;
  }
  puVar2 = (undefined2 *)get_wireless_stats(param_2);
  if (puVar2 != (undefined2 *)0x0) {
    bVar1 = *(byte *)((int)puVar2 + 5);
    if ((bVar1 & 1) == 0) {
      uVar5 = 0x20;
    }
    else {
      uVar5 = 0x2e;
    }
    if ((bVar1 & 2) == 0) {
      uVar4 = 0x20;
    }
    else {
      uVar4 = 0x2e;
    }
    bVar6 = (bVar1 & 4) != 0;
    uVar3 = *(undefined4 *)(puVar2 + 8);
    if (bVar6) {
      uVar3 = 0x2e;
    }
    if (!bVar6) {
      uVar3 = 0x20;
    }
    seq_printf(param_1,"%6s: %04x  %3d%c  %3d%c  %3d%c  %6d %6d %6d %6d %6d   %6d\n",param_2,*puVar2
               ,*(undefined1 *)(puVar2 + 1),uVar5,
               (uint)*(byte *)((int)puVar2 + 3) + (bVar1 & 8) * -0x20,uVar4,
               (uint)*(byte *)(puVar2 + 2) + (bVar1 & 8) * -0x20,uVar3,*(undefined4 *)(puVar2 + 4),
               *(undefined4 *)(puVar2 + 6),*(undefined4 *)(puVar2 + 8),*(undefined4 *)(puVar2 + 10),
               *(undefined4 *)(puVar2 + 0xc),*(undefined4 *)(puVar2 + 0xe));
    if (puVar2 != (undefined2 *)0xc084f4a4) {
      *(byte *)((int)puVar2 + 5) = *(byte *)((int)puVar2 + 5) & 0xf8;
    }
  }
  return 0;
}
