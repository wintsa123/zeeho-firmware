// 功能：按记录中的类别选择注册回调，未注册时走诊断分支。
// 名称：FUN_80057ba4
// 地址：0x80057ba4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057ba4(int param_1,undefined4 param_2)

{
  undefined1 auStack_20 [24];

  if ((*(byte *)(param_1 + 1) < 6) &&
     (*(int *)((uint)*(byte *)(param_1 + 1) * 4 + -0x7fdfd300) != 0)) {
    iRam80202d3c = iRam80202d3c + 1;
    (**(code **)((uint)*(byte *)(param_1 + 1) * 4 + -0x7fdfd300))
              (param_2,*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3),param_1 + 6,
               *(undefined2 *)(param_1 + 4));
  }
  else {
    func_0x80017730(auStack_20,0x80202a8c,0x13);
    FUN_80057b14(1,3,1,auStack_20,0x13);
    iRam80202d48 = iRam80202d48 + 1;
  }
  return;
}
