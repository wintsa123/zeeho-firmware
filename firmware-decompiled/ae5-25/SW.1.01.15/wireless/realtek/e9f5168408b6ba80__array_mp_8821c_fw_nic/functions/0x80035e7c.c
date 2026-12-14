// 功能：启动固件 IQK 校准流程，拆分输入偏移 8 的控制位，保存 0xcb8、0x38 的读数，准备工作区并调度各校准阶段。
// 名称：FUN_80035e7c
// 地址：0x80035e7c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80105e7c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80035e7c(int param_1)

{
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [20];
  undefined1 auStack_48 [48];
  uint uStack_18;
  uint uStack_14;

  uStack_18 = (uint)*(byte *)(param_1 + 8);
  uStack_14 = (uStack_18 & 2) >> 1;
  FUN_800345f0();
  FUN_80034c68();
  uRam80208360 = FUN_80109d08(0xcb8,uRam8003e350);
  uRam80208364 = (*pcRam802073dc)(0x38);
  uStack_18 = FUN_80105700(uStack_18 & 1,0);
  if (uStack_18 == 0) {
    FUN_800364d4(0x8003eb1c);
    cRam8020405c = '\x01';
    cRam802042f4 = cRam802042f4 + '\x01';
    uRam802042f6 = 1;
    uRam80208344 = 1;
    uRam8020405d = (undefined1)uStack_18;
    FUN_80034cd4(0,0);
    FUN_80034470(auStack_60,auStack_48,0x8020786c,0x80207874);
    FUN_80034e04(auStack_5c,0x8020788c);
    while( true ) {
      FUN_80034320();
      FUN_80034afc(1);
      FUN_800343e0(0);
      FUN_80034238();
      FUN_8003518c();
      FUN_80035de4(uStack_14);
      FUN_80034afc(0);
      FUN_800342a8(auStack_60,auStack_48,0x8020786c,0x80207874);
      FUN_80035108(0x8020788c,auStack_5c);
      if (cRam8020405c == '\x04') break;
      uRam8020405d = 0;
      (*pcRam802074d8)(0x32);
    }
    if (uStack_14 != 0) {
      FUN_8010553c(0,1);
    }
    FUN_80105468(0);
  }
  FUN_80109e80(0,8,uRam8003e4d4,uRam8003e588);
  return 0;
}
