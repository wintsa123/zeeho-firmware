// 功能：实现 entry_00108f80：处理相关业务逻辑；调用 func_0x00082794、func_0x000b33a8、func_0x00081f58、func_0x00081fe8、func_0x000d3ca8，操作全局量 DAT_0016a264，根据条件分支处理，读写参数对象字段。
// 名称：entry_00108f80
// 地址：0x108f80
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 entry_00108f80(byte *param_1,uint param_2)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;

  iVar5 = *(int *)(&DAT_0016a264 + (param_2 >> 8) * 4);
  *(byte *)(iVar5 + 0x39) = *param_1 & 1;
  *(byte *)(iVar5 + 0x37) = param_1[1];
  uVar2 = func_0x00082794(param_2);
  if ((0x18 < uVar2) || ((1 << (uVar2 & 0xff) & 0x1400001U) == 0)) {
    uVar2 = param_2 >> 8 & 0xff;
    sVar1 = func_0x000b33a8(uVar2);
    *(undefined1 *)(iVar5 + 0x2c2) = 1;
    func_0x00081f58(0x605,param_2);
    if (*(char *)(iVar5 + 0x2b9) != '\0') {
      pbVar4 = (byte *)func_0x00081fe8(0x1103,0,6,4);
      *pbVar4 = param_1[1];
      *(short *)(pbVar4 + 2) = (short)(param_2 >> 8) + 0x80;
      func_0x000d3ca8();
      *(undefined1 *)(iVar5 + 0x2b9) = 0;
      *(undefined1 *)(iVar5 + 0x43) = 0;
    }
    if (*(char *)(iVar5 + 0x3c) == '\x02') {
      (*(code *)&SUB_00093af4)(param_2);
    }
    func_0x000b2f14(uVar2);
    if (*(char *)(iVar5 + 0x36) == '\0') {
      sVar1 = sVar1 * 6;
    }
    else {
      sVar1 = sVar1 * 3;
    }
    uVar3 = func_0x000842b0(sVar1);
    func_0x00081e68(0x605,param_2,uVar3);
    func_0x000826d4(param_2,0x19);
  }
  return 0;
}
