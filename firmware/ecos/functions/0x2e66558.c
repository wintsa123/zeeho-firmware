// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e66460，使用字符串 "---------------------------[%s]:%d "，并访问全局量 LAB_ram_02e665a2，根据条件分支处理。
// 名称：FUN_ram_02e66558
// 地址：0x2e66558
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e66558(short *param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  FUN_ram_02e6869e("---------------------------[%s]:%d\n","DRV_StreamBufferGetInfo",0x77);
  if (*param_1 != 0x1234) {
    return 4;
  }
  if ((param_2 == 0) && (param_3 == 0)) {
    if (param_4 != (undefined4 *)0x0) {
LAB_ram_02e665a2:
      *param_4 = *(undefined4 *)(param_1 + 6);
      goto LAB_ram_02e665a6;
    }
    if (param_5 == (undefined4 *)0x0) {
      return 4;
    }
  }
  else {
    if (param_4 != (undefined4 *)0x0) goto LAB_ram_02e665a2;
LAB_ram_02e665a6:
    if (param_5 == (undefined4 *)0x0) goto LAB_ram_02e665a8;
  }
  *param_5 = *(undefined4 *)(param_1 + 4);
LAB_ram_02e665a8:
  FUN_ram_02e66460(param_1,param_2,param_3);
  return 0;
}
