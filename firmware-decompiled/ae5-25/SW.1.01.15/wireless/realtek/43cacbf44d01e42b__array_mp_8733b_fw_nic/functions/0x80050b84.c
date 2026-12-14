// 功能：功能未能确认。写入 a2+0x1e 指向的半字，调用 0x8004fef4。
// 名称：FUN_80050b84
// 地址：0x80050b84
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80050b84(byte param_1,undefined1 param_2)

{
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_c = CONCAT22(5,(undefined2)uStack_c);
  uStack_18 = CONCAT31(uStack_18._1_3_,0xf);
  uStack_18 = CONCAT13(param_2,CONCAT12(param_1,(undefined2)uStack_18));
  FUN_8004fef4(uStack_18,*(undefined3 *)((uint)param_1 * 0x30 + -0x7fdf89e5),uStack_10,uStack_c);
  return;
}
