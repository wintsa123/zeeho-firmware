// 功能：图形驱动系统接口依照当前调试级别输出跟踪信息。
// 名称：gckOS_DebugTrace
// 地址：0xc0575db8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gckOS_DebugTrace(uint param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  undefined4 *puStack_14;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (_DAT_c0849778 < param_1) {
    return;
  }
  cVar1 = *param_2;
  puStack_14 = &uStack_8;
  iVar2 = 0;
  if (cVar1 != '\0') {
    iVar2 = 0;
    pcVar3 = param_2;
    do {
      bVar4 = cVar1 == '%';
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
      if (bVar4) {
        iVar2 = iVar2 + 1;
      }
    } while (cVar1 != '\0');
    iVar2 = iVar2 << 2;
  }
  uStack_8 = param_3;
  uStack_4 = param_4;
  _Print(iVar2,0,param_2,&puStack_14);
  return;
}
