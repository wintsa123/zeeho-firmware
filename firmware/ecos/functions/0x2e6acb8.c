// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d13d10、FUN_ram_02d14c64、FUN_ram_02d13f08、FUN_ram_02e6c310、FUN_ram_02d13d84，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e6acb8
// 地址：0x2e6acb8
// 组件：eCos
// 反编译器：Ghidra 12.2

char * FUN_ram_02e6acb8(undefined4 param_1,undefined4 param_2,int *param_3,char *param_4,
                       char *param_5,int param_6,char *param_7)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_38;

  iVar1 = FUN_ram_02d13d10();
  if (iVar1 == 0) {
    local_38 = FUN_ram_02d14c64(param_6 + -0x30);
  }
  else {
    uVar2 = FUN_ram_02d13f08(param_1,param_2,0,0x40240000);
    FUN_ram_02e6c310(uVar2,&local_38);
  }
  iVar1 = FUN_ram_02d13d84(local_38,0,0x40100000);
  if (iVar1 < 1) {
    if (*param_7 == '-') {
      while( true ) {
        if (*param_5 == '.') {
          param_5 = param_5 + -1;
        }
        if (*param_5 != '0') break;
        if (param_5 == param_4) {
          *param_7 = '\0';
        }
        param_5 = param_5 + -1;
      }
    }
  }
  else {
    while( true ) {
      if (*param_5 == '.') {
        param_5 = param_5 + -1;
      }
      if ((char)(*param_5 + '\x01') < ':') {
        *param_5 = *param_5 + '\x01';
        return param_4;
      }
      *param_5 = '0';
      if (param_5 == param_4) break;
      param_5 = param_5 + -1;
    }
    if (param_3 == (int *)0x0) {
      param_4[-1] = '1';
      param_4 = param_4 + -1;
    }
    else {
      *param_4 = '1';
      *param_3 = *param_3 + 1;
    }
  }
  return param_4;
}
