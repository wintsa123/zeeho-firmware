// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5d838、FUN_ram_02e6869e、FUN_ram_02d10b6c，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e7700c，读写参数对象字段。
// 名称：FUN_ram_02e5dd7c
// 地址：0x2e5dd7c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5dd7c(void)

{
  undefined4 uVar1;
  int unaff_gp;

  uVar1 = FUN_ram_02e5d838(0x27);
  *(undefined4 *)(unaff_gp + 0x1268) = uVar1;
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e7700c,"DSP_InitAppParams");
  FUN_ram_02e6869e("gAppParams = %d\n",*(undefined4 *)(unaff_gp + 0x1268));
  FUN_ram_02d10b6c(*(undefined4 *)(unaff_gp + 0x1268),0,0x500);
  return;
}
