// 功能：推进已登记的存储请求，操作码 3 转入 EEPROM 读取，4 转入写入，并跟踪执行进度。
// 名称：FUN_08031c48
// 地址：0x8031c48
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08031c48(void)

{
  char cVar1;
  int iVar2;

  if ((DAT_20006fed == '\x02') && (DAT_20006ffa == '\0')) {
    if (DAT_20006fee == '\x03') {
      iVar2 = FUN_080360f4();
      if (iVar2 == 1) {
        DAT_20006ffa = '\x02';
        FUN_08036034(_DAT_20006ff4,&DAT_20007004,_DAT_20006ff8);
      }
    }
    else if (DAT_20006fee == '\x04') {
      iVar2 = FUN_080360f4();
      if (iVar2 == 1) {
        DAT_20006ffa = '\x01';
        FUN_08035f60(_DAT_20006ff4,&DAT_20007004,_DAT_20006ff8);
      }
    }
    else if (((DAT_20006fee == '\x02') && (iVar2 = FUN_080360f4(), iVar2 == 1)) &&
            (cVar1 = FUN_080360f4(), (byte)(cVar1 - 2U) < 2)) {
      DAT_20006ffa = '\x03';
    }
  }
  return;
}
