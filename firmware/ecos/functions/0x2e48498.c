// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5c5e8、FUN_ram_02e6869e，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e48498
// 地址：0x2e48498
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e48498(int param_1)

{
  undefined4 uVar1;

  if (param_1 - 1U < 10) {
    uVar1 = FUN_ram_02e5c5e8();
    return uVar1;
  }
  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_Get_Bsbuf_Used");
  FUN_ram_02e6869e("AUDIF_ERR_BSBUF_ID:mediaType:%d\n",param_1);
  return 0;
}
