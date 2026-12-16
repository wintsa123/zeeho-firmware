// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4e176
// 地址：0x2e4e176
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4e176(int param_1,undefined2 param_2)

{
  int unaff_gp;

  if (param_1 == 1) {
    *(undefined2 *)(unaff_gp + 0x20882) = param_2;
  }
  else {
    if (param_1 != 2) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Decoder_OPT");
      FUN_ram_02e6869e("mediaType:%d\n",param_1);
      return 0xfffffff2;
    }
    *(undefined2 *)(unaff_gp + 0x2080a) = param_2;
  }
  return 0;
}
