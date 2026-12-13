// 功能：功能未能确认；可见对 func_0x00082794、func_0x000842b8 的调用。
// 名称：entry_0010ac24
// 地址：0x10ac24
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 entry_0010ac24(byte *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined8 uVar6;

  uVar3 = param_2 >> 8;
  iVar4 = *(int *)(&DAT_0016a264 + uVar3 * 4);
  uVar6 = func_0x00082794(param_2);
  if (((int)uVar6 != 0) && (3 < ((int)uVar6 - 0x16U & 0xff))) {
    *(byte *)(iVar4 + 0x39) = *param_1 & 1;
    if (*(char *)(iVar4 + 0x36) == '\x01') {
      uVar2 = 0x1e;
      if (param_1[8] < 2) {
        pbVar5 = param_1 + 9;
        uVar1 = func_0x000842b8(pbVar5,(int)((ulonglong)uVar6 >> 0x20),0x1e,param_1[8],param_4);
        if (0x13 < uVar1) {
          func_0x000d8dd8(iVar4 + 0x22c,pbVar5,10);
          func_0x000b3e14(uVar3 & 0xff,*(undefined4 *)(param_1 + 4),param_1[8] != 0,pbVar5);
          *(char *)(iVar4 + 0x244) = '\x01' - (param_1[8] == 0);
          return 0;
        }
        func_0x000841f0("cherr:%x\n",uVar1);
        uVar2 = 0x1e;
      }
    }
    else {
      uVar2 = 0x24;
    }
    func_0x000a9a6e(uVar3 & 0xff,0x3c,uVar2,*(undefined1 *)(iVar4 + 0x39));
  }
  return 0;
}
