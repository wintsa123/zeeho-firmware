// 功能：按首参数 0、1、2 三路分派。零分支按第二参数设置通道控制字段并依据当前状态发送 0xc 事件。
// 名称：FUN_801043d4
// 地址：0x801043d4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800343d4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801043d4(char param_1,undefined1 param_2)

{
  int iVar1;

  if (param_1 == '\0') {
    FUN_80103fa4(param_2,0,bRam8020453c & 0x7f);
    *puRam8003e3bc = 0;
    *puRam8003e348 = 2;
    iVar1 = (*pcRam80207578)(uRam80207ee5);
    if (iVar1 == 0) {
      FUN_8010b5bc();
      FUN_801034fc(param_2);
      bRam80204542 = bRam80204542 & 0xfc;
    }
    else {
      (*pcRam80207428)(0xc,1,param_2);
    }
    bRam80204541 = bRam80204541 & 0xfb;
    if ((bRam80207ce8 & 1) != 0) {
      *puRam8003e344 = 0;
      *(undefined1 *)puRam8003e348 = 4;
    }
  }
  else if (param_1 == '\x01') {
    FUN_801042ec(param_2);
    FUN_80034dd8();
  }
  else if (param_1 == '\x02') {
    FUN_80104204(param_2);
  }
  return;
}
