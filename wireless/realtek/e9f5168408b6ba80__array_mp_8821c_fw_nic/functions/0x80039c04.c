// 功能：按路径与速率索引读取发射增益 TXAGC，保留不支持路径的返回分支。
// 名称：FUN_80039c04
// 地址：0x80039c04
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80109c04。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined1 FUN_80039c04(uint *param_1,int param_2,byte param_3)

{
  undefined1 uVar1;

  if ((param_2 == 0) && (param_3 < 0x54)) {
    (*pcRam802074d0)(0x1998,uRam8003e350,0);
    (*pcRam802074d0)(0x1998,0xff,param_3);
    (*pcRam802074d0)(0x1998,uRam8003e350,1);
    uVar1 = FUN_80109d08(0xd30,uRam8003e61c);
    (*pcRam802074d0)(0x1998,uRam8003e350,0);
    if ((uRam8003e370 & *param_1) != 0) {
      FUN_800364d4(0x8003f210,0x8003dfe8,0,param_3,uVar1);
    }
  }
  else {
    uVar1 = 0xff;
    if ((uRam8003e370 & *param_1) != 0) {
      FUN_800364d4(0x8003f1c0,0x8003dfe8,param_2);
    }
  }
  return uVar1;
}
