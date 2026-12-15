// 功能：通用写前的合法性检查：处理 O_APPEND 位置调整、更新文件 mtime/ctime、校验写长度与 RLIMIT_FSIZE（超限发送 SIGXFSZ），并把 count 截断到上限。
// 名称：generic_write_checks
// 地址：0xc0461418
// 组件：Linux
// 反编译器：Ghidra 12.2

uint generic_write_checks(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 uStack_20;

  uVar5 = *(uint *)(*(int *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x338) + 0x1e8);
  if (*(int *)(param_2 + 8) == 0) {
    return 0;
  }
  iVar7 = *param_1;
  iVar1 = **(int **)(iVar7 + 0x8c);
  if (param_1[6] << 0x1e < 0) {
    uVar2 = *(uint *)(iVar1 + 0x30);
    iVar3 = *(int *)(iVar1 + 0x34);
    param_1[2] = uVar2;
    param_1[3] = iVar3;
  }
  else {
    uVar2 = param_1[2];
    iVar3 = param_1[3];
  }
  if (uVar5 == 0xffffffff) {
    uVar4 = *(uint *)(param_2 + 8);
  }
  else {
    if ((int)(uint)(uVar2 < uVar5) <= iVar3) {
      uStack_20 = param_4;
      send_sig(0x19,*(undefined4 *)(((uint)&uStack_20 & 0xffffe000) + 0xc),0);
      return 0xffffffe5;
    }
    uVar5 = uVar5 - uVar2;
    uVar4 = *(uint *)(param_2 + 8);
    if (uVar5 < *(uint *)(param_2 + 8)) {
      *(uint *)(param_2 + 8) = uVar5;
      uVar4 = uVar5;
    }
  }
  iVar6 = iVar3 + (uint)CARRY4(uVar2,uVar4);
  bVar8 = 0x7fffffff < uVar2 + uVar4;
  if (((int)(-(uint)bVar8 - iVar6) < 0 != (SBORROW4(0,iVar6) != SBORROW4(-iVar6,(uint)bVar8))) &&
     ((*(uint *)(iVar7 + 0x1c) & 0x20000) == 0)) {
    if ((int)(uint)(uVar2 < 0x7fffffff) <= iVar3) {
      return 0xffffffe5;
    }
    if (0x7fffffff - uVar2 < uVar4) {
      *(uint *)(param_2 + 8) = 0x7fffffff - uVar2;
    }
  }
  uVar5 = *(uint *)(*(int *)(iVar1 + 0x1c) + 0x18);
  iVar1 = *(int *)(*(int *)(iVar1 + 0x1c) + 0x1c);
  if ((int)((iVar3 - iVar1) - (uint)(uVar2 < uVar5)) < 0 ==
      (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)(uVar2 < uVar5)))) {
    return 0xffffffe5;
  }
  uVar4 = uVar5 - uVar2;
  if (iVar1 - iVar3 == (uint)(uVar5 < uVar2) && uVar4 < *(uint *)(param_2 + 8)) {
    *(uint *)(param_2 + 8) = uVar4;
    return uVar4;
  }
  return *(uint *)(param_2 + 8);
}
