// 功能：读取当前时点并处理接收队列，移除旧调度，再按对象 +0x3a 的状态选择重新提交或更新控制位。
// 名称：FUN_001083fc
// 地址：0x1083fc
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001083fc(void)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = func_0x000ab570();
  iVar2 = _DAT_0016270c;
  if (_DAT_0016270c == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  else {
    FUN_00108178();
    func_0x000d65c8(iVar2,1);
    if (*(char *)(iVar2 + 0x3a) == '\x02') {
      (*(code *)&SUB_000abeb8)();
    }
    else {
      *(undefined1 *)(iVar2 + 0x16) = DAT_000d8ea8;
      *(undefined4 *)(iVar2 + 4) = uVar1;
      (*(code *)&SUB_000abf04)();
    }
    iVar2 = FUN_00101560();
    if ((iVar2 == 0) || (DAT_0010c30d != '\0')) {
      iVar2 = FUN_00101560();
      if ((iVar2 == 0) && (DAT_0010c30d == '\x01')) {
        _DAT_40081080 = _DAT_40081080 & 0xff | 0x18;
        DAT_0010bf2c = 0xc00;
        DAT_0010c30d = '\0';
      }
    }
    else {
      _DAT_40081080 = _DAT_40081080 & 0xe7;
      DAT_0010bf2c = 0x1000;
      DAT_0010c30d = '\x01';
    }
  }
  return;
}
