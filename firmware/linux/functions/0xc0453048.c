// 功能：显示 initstate。
// 名称：show_initstate
// 地址：0xc0453048
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_initstate(undefined4 param_1,int param_2,char *param_3)

{
  code *pcVar1;

  if (2 < **(uint **)(param_2 + 0x24)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc045306e);
    (*pcVar1)();
  }
  sprintf(param_3,"%s\n",*(char **)(&DAT_c06d0c68 + **(uint **)(param_2 + 0x24) * 4));
  return;
}
