// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b4b2、FUN_ram_02e6ac52，使用字符串 "correctVideoPacket"，并访问全局量 DAT_ram_02ea7290，根据条件分支处理。
// 名称：FUN_ram_02dfa878
// 地址：0x2dfa878
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dfa878(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar1 = param_1[3];
  iVar2 = FUN_ram_02d8b4b2(iVar1 + 0xf0);
  if (iVar2 == 5) {
    iVar2 = param_1[1];
    if (*(char *)(iVar1 + 0xa64) == '\x03') {
      iVar3 = *param_1;
      uVar4 = ((uint)*(byte *)(iVar3 + iVar2 + 2) | (uint)*(byte *)(iVar3 + iVar2) << 0x10 |
              (uint)*(byte *)(iVar3 + iVar2 + 1) << 8) + 3;
      if (*(uint *)(iVar1 + 0x5c) < uVar4) {
        FUN_ram_02e6ac52(&DAT_ram_02ea7290,"correctVideoPacket",uVar4,*(uint *)(iVar1 + 0x5c),0x5cf2
                        );
        iVar1 = *(int *)(iVar1 + 0x5c) + -3;
        *(char *)(*param_1 + iVar2) = (char)((uint)iVar1 >> 0x10);
        *(char *)(*param_1 + iVar2 + 1) = (char)((uint)iVar1 >> 8);
        *(char *)(*param_1 + iVar2 + 2) = (char)iVar1;
      }
    }
    else if (*(char *)(iVar1 + 0xa64) == '\x04') {
      iVar3 = *param_1;
      if (*(uint *)(iVar1 + 0x5c) <
          ((uint)*(byte *)(iVar3 + iVar2 + 3) | (uint)*(byte *)(iVar3 + iVar2) << 0x18 |
           (uint)*(byte *)(iVar3 + iVar2 + 1) << 0x10 | (uint)*(byte *)(iVar3 + iVar2 + 2) << 8) + 4
         ) {
        iVar1 = *(uint *)(iVar1 + 0x5c) - 4;
        *(byte *)(iVar3 + iVar2) = (byte)((uint)iVar1 >> 0x18);
        *(char *)(*param_1 + iVar2 + 1) = (char)((uint)iVar1 >> 0x10);
        *(char *)(*param_1 + iVar2 + 2) = (char)((uint)iVar1 >> 8);
        *(char *)(*param_1 + iVar2 + 3) = (char)iVar1;
        return;
      }
    }
  }
  return;
}
