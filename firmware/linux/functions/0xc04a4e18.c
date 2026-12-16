// 功能：注册 filesystem。
// 名称：register_filesystem
// 地址：0xc04a4e18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 register_filesystem(undefined4 *param_1)

{
  code *pcVar1;
  char *pcVar2;
  size_t sVar3;
  int *piVar4;
  undefined4 uVar5;

  pcVar2 = strchr((char *)*param_1,0x2e);
  if (pcVar2 != (char *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04a4e4a);
    (*pcVar1)();
  }
  if (param_1[5] != 0) {
    return 0xfffffff0;
  }
  pcVar2 = (char *)*param_1;
  sVar3 = strlen(pcVar2);
  piVar4 = (int *)find_filesystem(pcVar2,sVar3);
  if (*piVar4 == 0) {
    *piVar4 = (int)param_1;
    uVar5 = 0;
  }
  else {
    uVar5 = 0xfffffff0;
  }
  return uVar5;
}
