// 功能：读卡记录的一致性检查，探测通过后重新准备收发环境，读取记录并调用 0x80202b2 比较缓冲，向上层返回布尔结果。
// 名称：FUN_0801fd14
// 地址：0x801fd14
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0801fd14(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 local_2c [2];
  byte local_22;
  undefined1 local_21;
  undefined1 auStack_20 [20];

  local_2c[0] = param_1;
  FUN_0801f09a();
  FUN_0801f0bc(0);
  FUN_0801f0bc(3);
  iVar1 = FUN_0801fa6c(&local_22,&local_21);
  if (iVar1 == 0) {
    bVar2 = false;
    if ((local_22 != 0) && (bVar2 = (bool)(local_22 & 1), (local_22 & 1) != 0)) {
      FUN_0801f0bc();
      FUN_0801f0bc(3);
      FUN_0801f1cc(local_21);
      iVar1 = FUN_0801f868();
      if (iVar1 == 0) {
        iVar1 = FUN_0801f634(0x61,0xf,&DAT_08050244,local_2c);
        bVar2 = false;
        if (iVar1 == 0) {
          iVar1 = FUN_0801f6a2(0xe,auStack_20);
          if (iVar1 == 0) {
            iVar1 = FUN_080202b2(auStack_20,local_2c);
            bVar2 = iVar1 == 0;
          }
          else {
            bVar2 = false;
          }
        }
      }
      else {
        bVar2 = false;
      }
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
