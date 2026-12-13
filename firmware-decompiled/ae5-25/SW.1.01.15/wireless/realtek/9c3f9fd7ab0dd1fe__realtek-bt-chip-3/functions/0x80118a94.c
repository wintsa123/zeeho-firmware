// 功能：功能未能确认；可见对 *DAT_80118b6c 执行掩码为 0xffef 的按位与操作。
// 名称：FUN_80118a94
// 地址：0x80118a94
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_80118a94(undefined2 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [3];
  undefined1 local_1d;
  byte *local_18;
  uint local_14;

  local_14 = (uint)*(byte *)((int)param_1 + 3);
  local_18 = (byte *)(uint)*(byte *)(param_1 + 2);
  iVar1 = (*DAT_80118b44)(2);
  uVar2 = 0xc;
  if (iVar1 != 0) {
    if (local_14 == 0 && local_18 == (byte *)0x0) {
      (*DAT_80118b48)();
      uVar2 = 0;
    }
    else {
      uVar2 = 0x12;
      if (local_18 <= (byte *)(uint)*DAT_80118b58) {
        uVar2 = (*DAT_80118b5c)(local_14,(int)param_1 + 5);
        iVar1 = (*DAT_80118b60)();
        if (iVar1 == 0) {
          local_18 = DAT_80118b64;
          *DAT_80118b6c = *DAT_80118b6c & 0xffef;
          (*DAT_80118b70)(0,0);
          *local_18 = *local_18 & 0xfe;
        }
        else {
          *DAT_80118b64 = *DAT_80118b64 | 1;
          iVar1 = DAT_80118b68;
          *(undefined2 *)(DAT_80118b68 + 0xce4) = *(undefined2 *)(DAT_80118b68 + 0xce6);
          *(undefined1 *)(iVar1 + 0xce8) = 0;
        }
      }
    }
  }
  (*DAT_80118b4c)();
  (*DAT_80118b50)(*param_1,auStack_20);
  local_1d = (undefined1)uVar2;
  (*DAT_80118b54)(0xe,auStack_20,4);
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}
