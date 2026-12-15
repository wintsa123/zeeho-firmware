// 功能：启动时恢复两组诊断计数和计时状态，限次等待存储服务，读取 16 字节记录，异常字段重置后经 0x8017438 回存。
// 名称：FUN_080177ec
// 地址：0x80177ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080177ec(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  cVar3 = '2';
  local_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  do {
    iVar2 = FUN_08032a40();
    if (iVar2 == 1) {
      FUN_0803b908(10);
      break;
    }
    FUN_0803b908(0x32);
    cVar3 = cVar3 + -1;
  } while (cVar3 != '\0');
  FUN_08019060(0x10,&local_20,0x10,500);
  bVar1 = (byte)local_20 < 4;
  if (!bVar1) {
    local_20 = local_20 & 0xffff0000;
    local_1c = 0;
  }
  DAT_20000900 = (byte)local_20;
  DAT_20000908 = local_20._1_1_;
  _DAT_20000904 = local_1c;
  if ((byte)local_18 < 4) {
    DAT_2000090c = (byte)local_18;
    DAT_20000914 = local_18._1_1_;
    if (bVar1) {
      _DAT_20000910 = local_14;
      return;
    }
  }
  else {
    local_18 = local_18 & 0xffff0000;
    local_14 = 0;
    DAT_2000090c = 0;
    DAT_20000914 = 0;
  }
  _DAT_20000910 = local_14;
  FUN_08017438();
  return;
}
