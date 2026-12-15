// 功能：比较当前阶段和目标阶段，用首参数选择五项状态转换分支，按旧阶段决定调用哪一组切换例程。
// 名称：FUN_8010cecc
// 地址：0x8010cecc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003cecc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010cecc(char param_1)

{
  char cVar1;

  cVar1 = '\0';
  if ((bRam802044d2 & 2) != 0) {
    cVar1 = cRam802044d5;
  }
  if ((bRam8020837c & 2) != 0) {
    cVar1 = cRam80208396;
  }
  if (cVar1 != param_1) {
    switch(param_1) {
    case '\0':
      if (cVar1 == '\x04') {
        FUN_8010c350();
      }
      else if (cVar1 == '\x02') {
        FUN_8010ceb8();
      }
      else if (cVar1 == '\x03') {
        FUN_8010c430();
      }
      else if (cVar1 == '\x01') {
        FUN_8010c1c0();
      }
      break;
    case '\x01':
      if (cVar1 == '\x04') {
        FUN_8010c2d0();
      }
      else if (cVar1 == '\x02') {
        FUN_8010ce68();
      }
      else if (cVar1 == '\x03') {
        FUN_8010c3e4();
      }
      else if (cVar1 == '\0') {
        FUN_8010c274();
      }
      break;
    case '\x02':
      if (cVar1 == '\x04') {
        FUN_8010ccb0();
      }
      else if (cVar1 == '\x01') {
        FUN_8010cd4c();
      }
      else if (cVar1 == '\x03') {
        FUN_8010cc74();
      }
      else if (cVar1 == '\0') {
        FUN_8010cd98();
      }
      break;
    case '\x03':
      if (cVar1 == '\x04') {
        FUN_8010c364();
      }
      else if (cVar1 == '\x01') {
        FUN_8010c228();
      }
      else if (cVar1 == '\x02') {
        FUN_8010cdac();
      }
      else if (cVar1 == '\0') {
        FUN_8010c2bc();
      }
      break;
    case '\x04':
      if (cVar1 == '\x03') {
        FUN_8010c444();
      }
      else if (cVar1 == '\x01') {
        FUN_8010c148();
      }
      else if (cVar1 == '\x02') {
        FUN_8010cdec();
      }
      else if (cVar1 == '\0') {
        FUN_8010c2a8();
      }
    }
  }
  return;
}
