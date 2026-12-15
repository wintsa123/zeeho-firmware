// 功能：解析 log_buf_len= 启动参数：用 memparse 读取长度，限制不超过 0x80000000 并向上取整为 2 的幂，写入 log_buf_len 全局量（小于当前缓冲则保持原值）。
// 名称：log_buf_len_setup
// 地址：0xc07e3450
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 log_buf_len_setup(int param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  longlong lVar4;
  int aiStack_14 [2];

  if (param_1 == 0) {
    return 0xffffffea;
  }
  aiStack_14[0] = param_1;
  lVar4 = memparse(param_1,aiStack_14);
  iVar1 = (int)((ulonglong)lVar4 >> 0x20);
  uVar2 = (uint)lVar4;
  bVar3 = iVar1 == 0;
  if (iVar1 == 0) {
    bVar3 = uVar2 < 0x80000001;
  }
  if (bVar3) {
    if (lVar4 == 0) {
      return 0;
    }
  }
  else {
    printk(&DAT_c074eea0);
    uVar2 = 0x80000000;
  }
  uVar2 = 1 << (0x20U - LZCOUNT(uVar2 - 1) & 0xff);
  if (DAT_c080a594 < uVar2) {
    DAT_c07fb16c = uVar2;
    return 0;
  }
  return 0;
}
