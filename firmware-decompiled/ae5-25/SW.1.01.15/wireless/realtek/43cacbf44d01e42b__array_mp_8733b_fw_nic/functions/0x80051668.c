// 功能：内部函数：作为内部辅助例程执行数据处理；调用 func_0x8001778c。
// 名称：FUN_80051668
// 地址：0x80051668
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80051668(uint param_1)

{
  undefined4 *puVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  puVar1 = (undefined4 *)((param_1 & 0xff) * 0x10 + iRam8020192c);
  uStack_18 = *puVar1;
  uStack_14 = puVar1[1];
  uStack_10 = puVar1[2];
  uStack_c = puVar1[3];
  func_0x8001778c(0x80207e24,&uStack_18,0x10);
  return;
}
