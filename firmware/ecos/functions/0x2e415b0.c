// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e3bad6，使用字符串 "[%s:%d] Do not set video luma "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e415b0
// 地址：0x2e415b0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e415b0(char *param_1)

{
  int unaff_gp;

  if (*param_1 == '\0') {
    FUN_ram_02e6869e("[%s:%d] Do not set video luma\n","LumaFromBin",0x23e);
    *(undefined1 *)(unaff_gp + 0x204ad) = 0x7f;
    *(undefined1 *)(unaff_gp + 0x204ae) = 0xc;
    *(undefined1 *)(unaff_gp + 0x204b1) = 0x7f;
    *(undefined1 *)(unaff_gp + 0x204b2) = 0xc;
  }
  else {
    FUN_ram_02e3bad6(0,param_1);
    *(char *)(unaff_gp + 0x204ad) = param_1[1];
    *(char *)(unaff_gp + 0x204ae) = param_1[2];
    *(undefined1 *)(unaff_gp + 0x204b1) = 0x7f;
    *(undefined1 *)(unaff_gp + 0x204b2) = 0xc;
    FUN_ram_02e6869e("[%s:%d] Video bin: contrast=%d, brightness=%d\n","LumaFromBin",0x23a,
                     param_1[2],param_1[1]);
  }
  *(bool *)(unaff_gp + 0x204ac) = *param_1 != '\0';
  *(undefined1 *)(unaff_gp + 0x204b0) = 0;
  return;
}
