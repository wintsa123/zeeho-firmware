// 功能：比较参数名前 n 个字符：逐字节比较目标字符串与参数名，遇到长度结束或差异即返回比较结果，用于前缀匹配。
// 名称：parameqn
// 地址：0xc042f214
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 parameqn(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;

  if (param_3 == 0) {
    return 1;
  }
  pcVar1 = (char *)(param_1 + -1);
  do {
    pcVar1 = pcVar1 + 1;
    cVar2 = *param_2;
    if (*pcVar1 == '-') {
      if ((cVar2 != '-') && (cVar2 != '_')) {
        return 0;
      }
    }
    else {
      if (cVar2 == '-') {
        cVar2 = '_';
      }
      if (cVar2 != *pcVar1) {
        return 0;
      }
    }
    param_2 = param_2 + 1;
    if (pcVar1 == (char *)(param_3 + param_1 + -1)) {
      return 1;
    }
  } while( true );
}
