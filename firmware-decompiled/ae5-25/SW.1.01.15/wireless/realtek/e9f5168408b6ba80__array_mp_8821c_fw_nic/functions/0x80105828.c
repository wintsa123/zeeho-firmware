// 功能：功能未能确认。读取 0x8003e350 的字，比较 s1 与 1，调用 0x80109d08。
// 名称：FUN_80105828
// 地址：0x80105828
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035828。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80105828(char param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = FUN_80109d08(0xcb8,uRam8003e350);
  uVar1 = uRam8003e4d4;
  if ((iVar2 == 0) || (param_1 == '\0')) {
    uVar4 = FUN_80109e34(0,1,uRam8003e4d4);
    uVar4 = uVar4 & 0xfffffffe;
  }
  else {
    if (param_2 == 0) {
      uVar3 = FUN_80109e34(0,1,uRam8003e4d4);
      uVar4 = 9;
    }
    else {
      if (param_2 != 1) {
        return;
      }
      uVar3 = FUN_80109e34(0,1,uRam8003e4d4);
      uVar4 = 5;
    }
    uVar4 = uVar4 | uVar3 & 0xfffffff2;
  }
  FUN_80109e80(0,1,uVar1,uVar4);
  return;
}
