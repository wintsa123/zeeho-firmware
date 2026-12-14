// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80051b88、FUN_8004ff14。
// 名称：FUN_80052910
// 地址：0x80052910
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80052910(byte param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined4 uStack_c;

  uVar2 = (uint)param_1;
  uStack_18 = CONCAT13(param_1,CONCAT12(param_2,(undefined2)uStack_18));
  uStack_14 = CONCAT13((char)*(undefined2 *)(uVar2 * 0x30 + -0x7fdf89d4),
                       CONCAT12((char)*(undefined2 *)(uVar2 * 0x30 + -0x7fdf89d2),
                                CONCAT11(param_4,(undefined1)uStack_14)));
  uVar1 = FUN_80051b88(*(undefined1 *)(uVar2 + 0x80207bb8),*(undefined1 *)(uVar2 + 0x80207ba8));
  uStack_10 = CONCAT11(uVar1,param_3);
  uStack_18 = CONCAT31(uStack_18._1_3_,0xc);
  uStack_c = CONCAT22(8,(undefined2)uStack_c);
  FUN_8004ff14(uStack_18,uStack_14,uStack_10,uStack_c);
  return;
}
