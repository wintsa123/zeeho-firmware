// 功能：推进 FAT12 表项访问器：处理 12 位项跨 1.5 字节的读取和块边界，释放旧块并加载新块。
// 名称：fat12_ent_next
// 地址：0xc04d813c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fat12_ent_next(uint *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar7 = *param_1 & 1;
  *param_1 = *param_1 + 1;
  uVar5 = param_1[2];
  iVar2 = *(int *)(param_1[4] + 0x18);
  iVar3 = *(int *)(param_1[4] + 0x1c);
  uVar6 = uVar7 + 1 + uVar5;
  if (param_1[3] != 1) {
    uVar1 = uVar5;
    if (param_1[1] != iVar3 + iVar2 + -1) {
      warn_slowpath_null("fs/fat/fatent.c",0xd2);
      uVar1 = param_1[2];
    }
    if (*(uint *)(param_1[5] + 0x1c) != uVar1) {
      warn_slowpath_null("fs/fat/fatent.c",0xd4);
    }
    param_1[1] = uVar5 + uVar7;
    param_1[2] = uVar6;
    if (param_1[4] != 0) {
      __brelse();
    }
    param_1[3] = 1;
    param_1[4] = param_1[5];
    return 1;
  }
  uVar1 = uVar5;
  if ((uint)(iVar2 + -2 + iVar3) < param_1[1]) {
    warn_slowpath_null("fs/fat/fatent.c",200);
    iVar2 = *(int *)(param_1[4] + 0x18);
    iVar3 = *(int *)(param_1[4] + 0x1c);
    uVar1 = param_1[2];
  }
  uVar4 = iVar3 + iVar2 + -1;
  if (uVar4 < uVar1) {
    warn_slowpath_null("fs/fat/fatent.c",0xca);
    uVar4 = *(int *)(param_1[4] + 0x1c) + *(int *)(param_1[4] + 0x18) + -1;
  }
  if (uVar6 < uVar4) {
    param_1[1] = uVar5 + uVar7;
    param_1[2] = uVar6;
    return 1;
  }
  param_1[1] = 0;
  param_1[2] = 0;
  return 0;
}
