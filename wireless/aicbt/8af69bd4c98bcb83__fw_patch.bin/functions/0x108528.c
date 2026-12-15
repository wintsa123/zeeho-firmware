// 功能：实现 entry_00108528：处理相关业务逻辑；调用 func_0x00082754、func_0x000d8af0、func_0x00084278、func_0x000d8c60、func_0x000b3b2c，操作全局量 DAT_0016a258，根据条件分支处理，包含循环遍历。
// 名称：entry_00108528
// 地址：0x108528
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

undefined4 entry_00108528(byte *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(&DAT_0016a258 + (param_2 >> 8) * 4);
  iVar2 = func_0x00082754(param_2);
  if ((iVar2 != 0) && (3 < (iVar2 - 0x16U & 0xff))) {
    *(byte *)(iVar6 + 0x39) = *param_1 & 1;
    if (*(char *)(iVar6 + 0x36) == '\x01') {
      uVar5 = 0x1e;
      if (param_1[8] < 2) {
        iVar2 = iVar6 + 0x22c;
        func_0x000d8af0(iVar2,param_1 + 9,10);
        uVar3 = func_0x00084278(iVar2);
        if (uVar3 < 0x14) {
          iVar7 = 0;
          while (iVar7 < (int)(0x14 - uVar3)) {
            uVar4 = func_0x000d8c60();
            uVar4 = uVar4 & 0x7f;
            if (0x4e < uVar4) {
              uVar4 = uVar4 - 0x4f;
            }
            bVar1 = *(byte *)(iVar6 + (uVar4 >> 3) + 0x22c);
            if (-1 < ((int)(uint)bVar1 >> (uVar4 & 7)) << 0x1f) {
              *(byte *)(iVar6 + (uVar4 >> 3) + 0x22c) = bVar1 | (byte)(1 << (uVar4 & 7));
              iVar7 = iVar7 + 1;
            }
          }
        }
        func_0x000b3b2c(param_2 >> 8 & 0xff,*(undefined4 *)(param_1 + 4),param_1[8] != 0,iVar2);
        *(char *)(iVar6 + 0x244) = '\x01' - (param_1[8] == 0);
        return 0;
      }
    }
    else {
      uVar5 = 0x24;
    }
    func_0x000a979a(param_2 >> 8,0x3c,uVar5);
  }
  return 0;
}
