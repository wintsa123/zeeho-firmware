// 功能：解析模块外部符号并建立依赖：查找符号、校验 CRC 版本、调用 ref_module，再把来源模块名写入输出缓冲区。
// 名称：resolve_symbol
// 地址：0xc04530f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int resolve_symbol(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  char *__src;
  int iVar2;
  undefined4 uStack_34;
  byte bStack_30;
  undefined1 uStack_2f;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;

  mutex_lock(&DAT_c0816d98);
  bStack_30 = ~(byte)*(undefined4 *)(param_1 + 0x118) & 1;
  uStack_2f = 1;
  uStack_34 = param_3;
  iVar1 = each_symbol_section(0xc0452581,&uStack_34);
  iVar2 = 0;
  if ((iVar1 != 0) && (iVar2 = iStack_24, iStack_24 != 0)) {
    iVar1 = check_version_constprop_0
                      (*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x38),param_3,param_1,
                       uStack_28);
    if (iVar1 == 0) {
      iVar2 = -0x16;
    }
    else {
      iVar1 = ref_module(param_1,iStack_2c);
      if (iVar1 != 0) {
        iVar2 = iVar1;
      }
    }
    __src = (char *)(iStack_2c + 0xc);
    if (iStack_2c == 0) {
      __src = "kernel";
    }
    strncpy(param_4,__src,0x3c);
  }
  mutex_unlock(&DAT_c0816d98);
  return iVar2;
}
