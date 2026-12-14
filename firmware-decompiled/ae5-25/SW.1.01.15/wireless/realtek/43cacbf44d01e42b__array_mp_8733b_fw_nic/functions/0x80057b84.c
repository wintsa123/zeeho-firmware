// 功能：按记录中的类别选择注册回调，未注册时走诊断分支。
// 名称：FUN_80057b84
// 地址：0x80057b84
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057b84(int param_1,undefined4 param_2)

{
  undefined1 auStack_20 [24];

  if ((*(byte *)(param_1 + 1) < 6) &&
     (*(int *)((uint)*(byte *)(param_1 + 1) * 4 + -0x7fdfd31c) != 0)) {
    iRam80202d20 = iRam80202d20 + 1;
    (**(code **)((uint)*(byte *)(param_1 + 1) * 4 + -0x7fdfd31c))
              (param_2,*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3),param_1 + 6,
               *(undefined2 *)(param_1 + 4));
  }
  else {
    func_0x8001778c(auStack_20,0x80202a70,0x13);
    FUN_80057af4(1,3,1,auStack_20,0x13);
    iRam80202d2c = iRam80202d2c + 1;
  }
  return;
}
