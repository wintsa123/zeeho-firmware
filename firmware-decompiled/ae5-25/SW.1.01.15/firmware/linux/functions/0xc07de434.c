// 功能：功能未能确认；可见对 strlen、software_udf 的调用。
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
