// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6869e，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e77010，读写参数对象字段。
// 名称：FUN_ram_02e48cca
// 地址：0x2e48cca
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e48cca(void)

{
  int unaff_gp;

  FUN_ram_02d10b6c((undefined4 *)(unaff_gp + 0x207e8),0,0x48);
  *(undefined2 *)(unaff_gp + 0x207ee) = 4;
  *(undefined2 *)(unaff_gp + 0x20802) = 0x4d;
  *(undefined2 *)(unaff_gp + 0x20818) = 0xcfcf;
  *(undefined2 *)(unaff_gp + 0x2081a) = 0xcfcf;
  *(undefined2 *)(unaff_gp + 0x2081c) = 0xcfcf;
  *(undefined2 *)(unaff_gp + 0x2081e) = 0xcfcf;
  *(undefined2 *)(unaff_gp + 0x20820) = 0xcfcf;
  *(undefined2 *)(unaff_gp + 0x20822) = 0xcfcf;
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_InitDec2AudParams");
  FUN_ram_02e6869e("aud_param_dec2.coding_mode_now:0x%x\n",*(undefined4 *)(unaff_gp + 0x207e8));
  return;
}
