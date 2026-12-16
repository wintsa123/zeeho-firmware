// 功能：调用 0x8041684 读取倾倒判定数据，结合结果更新倾倒报警。
// 名称：FUN_080340e0
// 地址：0x80340e0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_080340e0(void)

{
  undefined1 uVar1;
  char local_a;
  char local_9;

  local_9 = '\0';
  local_a = '\0';
  FUN_08041684(&local_9,&local_a);
  if (DAT_20007722 == '\0') {
    _DAT_20007720 = 0;
    uVar1 = 0;
    if (local_9 == '\x01') {
      if (_DAT_2000771e < 0x1e) {
        _DAT_2000771e = _DAT_2000771e + 1;
      }
      else {
        _DAT_2000771e = 0;
        DAT_20007722 = '\x01';
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/imus.c"
                     ,0xb6,"falling warn");
        uVar1 = 1;
      }
    }
    else {
      _DAT_2000771e = 0;
    }
  }
  else {
    _DAT_2000771e = 0;
    if (local_a == '\x01') {
      if (_DAT_20007720 < 0x1e) {
        _DAT_20007720 = _DAT_20007720 + 1;
        uVar1 = 0;
      }
      else {
        uVar1 = 0;
        DAT_20007722 = '\0';
      }
    }
    else {
      uVar1 = 0;
      _DAT_20007720 = 0;
    }
  }
  return uVar1;
}
