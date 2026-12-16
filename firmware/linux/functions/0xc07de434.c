// 功能：修复 env 启动参数被拆分的字符串(repair_env_string)：若 val 为空返回0；val 正好位于 param+strlen(param)+1 时把前一字节改为 '='；位于 param+strlen(param)+2(带引号)时把前两字节处改为 '=' 并用 memmove 把值整体前移一位（连同结尾0）；其他布局触发 software_udf 断言；返回0。
// 名称：repair_env_string
// 地址：0xc07de434
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 repair_env_string(char *param_1,char *param_2)

{
  code *pcVar1;
  size_t sVar2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  sVar2 = strlen(param_1);
  if (param_2 == param_1 + sVar2 + 1) {
    param_2[-1] = '=';
  }
  else {
    if (param_2 != param_1 + sVar2 + 2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc07de470);
      (*pcVar1)();
    }
    param_2[-2] = '=';
    sVar2 = strlen(param_2);
    memmove(param_2 + -1,param_2,sVar2 + 1);
  }
  return 0;
}
