// 功能：临时覆盖当前任务凭据：保存旧 cred，原子增加新 cred 引用并赋给 current->cred，返回旧凭据供 revert_creds 恢复。
// 名称：override_creds
// 地址：0xc0430bd0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 override_creds(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined1 auStack_84 [128];

  HintPreloadData(param_1);
  uVar2 = *(undefined4 *)(*(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc) + 0x308);
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + 1;
  *(int **)(*(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc) + 0x308) = param_1;
  return uVar2;
}
