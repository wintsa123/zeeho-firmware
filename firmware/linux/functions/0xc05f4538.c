// 功能：调试命令读取 TRB 转储：根据当前选择（aes/hash）从环形缓冲区起始偏移逐条打印指定数量的 TRB，并回绕索引。
// 名称：trb_dump_get
// 地址：0xc05f4538
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int trb_dump_get(char *param_1)

{
  int iVar1;
  char *param2;
  int *piVar2;
  int iStack_10;
  char *pcStack_c;

  if (_DAT_c084b020 == 0) {
    piVar2 = _DAT_c084afc0;
  }
  else {
    piVar2 = _DAT_c084afc4;
  }
  if ((uint)piVar2[2] <= _DAT_c084b024) {
    _DAT_c084b024 = 0;
  }
  if (_DAT_c084b020 == 0) {
    param2 = "aes";
  }
  else {
    param2 = "hash";
  }
  iVar1 = sprintf(param_1,"< Dump %s TRBs, Start=%d, Number=%d >\n",param2,_DAT_c084b024,
                  DAT_c082c584);
  pcStack_c = param_1 + iVar1;
  for (iStack_10 = 0; iStack_10 < DAT_c082c584; iStack_10 = iStack_10 + 1) {
    pcStack_c = (char *)print_trb(pcStack_c,_DAT_c084b024 * 0x20 + *piVar2);
    _DAT_c084b024 = _DAT_c084b024 + 1;
    if ((uint)piVar2[2] <= _DAT_c084b024) {
      _DAT_c084b024 = 0;
    }
  }
  return (int)pcStack_c - (int)param_1;
}
