// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80103fa4、FUN_80104540，操作全局量 LAB_8003bb50，根据条件分支处理。
// 名称：FUN_8010b9b8
// 地址：0x8010b9b8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003b9b8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010b9b8(byte *param_1)

{
  undefined4 uVar1;
  byte bVar2;

  (*pcRam80207250)(0x80204a70,param_1,5);
  if ((*param_1 & 1) == 0) {
    (*pcRam80207378)(3);
    (*pcRam8020737c)(3);
    bRam80204a8d = bRam80204a8d & 0xf9;
    bRam80204a74 = bRam80204a74 & 0xbf;
  }
  else {
    uRam80204a90 = *puRam8003e2e8;
    uRam80204a8f = 0;
    bRam80204a8d = bRam80204a8d & 0xf9;
    (*pcRam8020737c)(4);
    if ((bRam80204a70 & 4) != 0) {
      uRam80204aa1 = 0;
      uRam80204a93 = 1;
      uRam80207dbc = *puRam8003e92c;
    }
    if ((bRam80204a72 & 4) != 0) {
      if ((bRam80207dcf & 1) == 0) {
        bRam80207dcf = bRam80207dcf & 1 | 100;
      }
      else {
        bRam80207dcf = bRam80207dcf & 0xfe;
      }
    }
    *puRam8003e338 = 3;
    uRam80204a91 = 6;
  }
  bRam80204a8c = bRam80204a8c & 0xfe;
  bRam80204a8d = bRam80204a8d & 0xfe;
  if ((bRam80204a73 & 0x80) != 0) {
    (*pcRam80207374)(1);
  }
  if ((bRam80204a72 & 8) == 0) {
    if ((bRam8020453c & 0x7f) != 0) goto LAB_8003bb50;
    uVar1 = 0;
    bVar2 = 0;
  }
  else {
    uVar1 = 1;
    bVar2 = bRam8020453c & 0x7f;
  }
  FUN_80103fa4(bRam80207dc5 & 7,uVar1,bVar2);
LAB_8003bb50:
  FUN_80104540(bRam80207dc5 & 7,0);
  (*pcRam8020736c)(8);
  bRam80207dd1 = bRam80207dd2 >> 2;
  return;
}
