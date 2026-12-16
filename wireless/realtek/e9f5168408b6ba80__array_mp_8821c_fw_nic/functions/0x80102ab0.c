// 功能：置位 0x80204545 的 0x10，按配置选择 0x154 与 0x158 所用参数值，并在条件满足时通知事件 4。
// 名称：FUN_80102ab0
// 地址：0x80102ab0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032ab0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102ab0(undefined1 param_1)

{
  int iVar1;
  uint uVar2;

  bRam80204545 = bRam80204545 | 0x10;
  if ((bRam80207ce8 & 1) == 0) {
    uVar2 = (uint)bRam8020454d;
    if (uVar2 < 2) {
      (*pcRam802072b0)(0x154,0,uVar2 + bRam8020454c);
      cRam8020455f = bRam8020454d + bRam8020454c;
    }
    else {
      (*pcRam802072b0)(0x154,0,(bRam8020454c - 2) + uVar2 * 3);
      cRam8020455f = (bRam8020454c - 2) + bRam8020454d * '\x03';
    }
  }
  else if (bRam80207cea != 0xff) {
    *puRam8003e344 = 0;
    *puRam8003e348 = 4;
    (*pcRam802072b0)(0x158,0,5);
    (*pcRam802072b0)(0x154,0,bRam80207cea + 5);
    iVar1 = FUN_801029e8();
    if (iVar1 == 0) {
      FUN_8010b260(param_1);
    }
  }
  if ((bRam80204544 & 4) == 0) {
    (*pcRam80207428)(4,1,param_1);
  }
  return;
}
