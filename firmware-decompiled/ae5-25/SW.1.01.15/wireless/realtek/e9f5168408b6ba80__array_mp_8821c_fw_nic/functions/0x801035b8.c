// 功能：用首参数选择十三项跳表，按当前阶段和查询结果分开执行状态切换与通知。
// 名称：FUN_801035b8
// 地址：0x801035b8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800335b8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801035b8(char param_1,char param_2,undefined1 param_3)

{
  int iVar1;

  if (((bRam80204542 & 3) == 0) && (cRam80204544 != param_1)) {
    switch(param_1) {
    case '\0':
      if ((cRam80204544 == '\x0e') && (iVar1 = FUN_801024b8(), iVar1 == 1)) {
        FUN_801033a4(param_3);
      }
      if (cRam80204544 == '\x06') {
        FUN_80103470(param_3);
      }
      if ((cRam80204544 == '\f') && (iVar1 = FUN_801024b8(), iVar1 == 1)) {
        FUN_80102d6c(param_3);
      }
      if ((cRam80204544 == '\x04') && (iVar1 = FUN_80102a30(), iVar1 == 1)) {
        FUN_801032f4(param_3);
      }
      break;
    case '\x02':
      if ((cRam80204544 == '\x0e') && (iVar1 = FUN_801024b8(), iVar1 == 1)) {
        FUN_801033a4(param_3);
      }
      if (cRam80204544 == '\x06') {
        FUN_80103470(param_3);
      }
      if ((cRam80204544 == '\f') && (iVar1 = FUN_801024b8(), iVar1 == 1)) {
        FUN_80102d6c(param_3);
      }
      if (cRam80204544 == '\0') {
        FUN_80102d34(1);
      }
      if (cRam80204544 == '\x04') {
        FUN_801032b0();
      }
      break;
    case '\x04':
      if (cRam80204544 == '\0') {
        FUN_80102d34(1);
      }
      if (cRam80204544 == '\x06') {
        FUN_80103470(param_3);
      }
      if ((cRam80204544 == '\x0e') && (iVar1 = FUN_801024b8(), iVar1 == 1)) {
        FUN_801033a4(param_3);
      }
      if ((cRam80204544 == '\f') && (iVar1 = FUN_801024b8(), iVar1 == 1)) {
        FUN_80102d6c(param_3);
      }
      break;
    case '\b':
      if ((cRam80204544 == '\f') && ((bRam80204541 & 0x20) != 0)) {
        FUN_80102df0();
      }
      break;
    case '\f':
      if (cRam80204544 == '\x0e') {
        FUN_801033a4(param_3);
      }
      if (cRam80204544 == '\0') {
        FUN_80102d34(1);
      }
      if (cRam80204544 == '\x06') {
        FUN_80103470(param_3);
      }
      if (cRam80204544 == '\x04') {
        if (param_2 == '\0') {
          FUN_801034fc(param_3);
        }
        else {
          FUN_80103528(param_2,param_3);
        }
      }
      if (cRam80204544 == '\b') {
        FUN_80102cd0();
      }
    }
  }
  return;
}
