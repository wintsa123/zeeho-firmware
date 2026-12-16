// 功能：注册 IPv4 传输层协议处理结构到 inet_protos 数组，已占用时调用 printk 报告并返回错误。
// 名称：inet_add_protocol
// 地址：0xc0652df8
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_add_protocol(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;

  if (-1 < (int)((uint)*(byte *)(param_1 + 0xc) << 0x1e)) {
    printk(&DAT_c0786880);
    return -0x16;
  }
  piVar3 = (int *)(&DAT_c0802868 + param_2 * 4);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar2 = false;
    if (iVar4 == 0) {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
      bVar2 = true;
      if (bVar1) {
        bVar2 = false;
        *piVar3 = param_1;
      }
    }
  } while (bVar2);
  return -(uint)(iVar4 != 0);
}
