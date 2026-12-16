// 功能：检查系统状态后处理非易失存储块写请求，错误分支记录日志。
// 名称：FUN_080324ec
// 地址：0x80324ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080324ec(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_1c [2];
  undefined2 local_1a;
  undefined4 local_18;
  undefined1 local_14;

  iVar1 = FUN_0803ff88();
  if (iVar1 == 4) {
    uVar2 = 0x11;
  }
  else {
    if (param_1 < 2) {
      FUN_080206f0(3,&DAT_08055bfc,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM.c"
                   ,0x7de,"Error Occure in %d",0x7de);
    }
    uVar2 = 1;
    if (*(char *)(param_1 * 0x18 + 0x2000704f) != '\x01') {
      if (*(byte *)(param_1 * 0x18 + 0x2000704e) < (byte)(&DAT_08055501)[param_1 * 0x28]) {
        local_1a = (undefined2)param_1;
        local_1c[0] = 5;
        local_14 = 7;
        local_18 = param_2;
        iVar1 = FUN_0801feb8(0x200074bc,local_1c);
        if (iVar1 == 0) {
          *(undefined1 *)(param_1 * 0x18 + 0x20007050) = 2;
          if ((&DAT_080554fa)[param_1 * 0x28] == '\x01') {
            *(undefined1 *)(param_1 * 0x18 + 0x2000704c) = 3;
            uVar2 = 0;
          }
          else {
            uVar2 = 0;
            *(undefined1 *)(param_1 * 0x18 + 0x2000704c) = 0;
          }
        }
        else {
          uVar2 = 1;
        }
      }
      else {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}
