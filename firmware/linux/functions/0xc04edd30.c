// 功能：写入 bool 型 debugfs 文件：从用户空间拷贝最多 31 字节并 kstrtobool 解析，在 SRCU 锁保护下更新目标 bool 变量，解析失败返回 -EINVAL。
// 名称：debugfs_write_file_bool
// 地址：0xc04edd30
// 组件：Linux
// 反编译器：Ghidra 12.2

uint debugfs_write_file_bool(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 auStack_40 [3];
  undefined1 uStack_3d;
  undefined4 uStack_3c;
  undefined1 auStack_38 [32];

  puVar4 = *(undefined1 **)(param_1 + 0x78);
  uVar3 = param_3;
  if (0x1e < param_3) {
    uVar3 = 0x1f;
  }
  uVar2 = *(uint *)(((uint)auStack_40 & 0xffffe000) + 8);
  if (!CARRY4(param_2,uVar3) && param_2 + uVar3 <= uVar2) {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    uVar2 = arm_copy_from_user(auStack_38,param_2,uVar3);
  }
  else {
    uVar2 = uVar3;
  }
  if (uVar2 == 0) {
    auStack_38[uVar3] = 0;
    iVar1 = kstrtobool(auStack_38,&uStack_3d);
    if (iVar1 == 0) {
      uVar3 = debugfs_use_file_start(*(undefined4 *)(param_1 + 0xc),&uStack_3c);
      if (uVar3 != 0) {
        __srcu_read_unlock(&DAT_c081a350,uStack_3c);
        return uVar3;
      }
      *puVar4 = uStack_3d;
      __srcu_read_unlock(&DAT_c081a350,uStack_3c);
    }
  }
  else {
    param_3 = 0xfffffff2;
    __memzero(auStack_38 + (uVar3 - uVar2),uVar2);
  }
  return param_3;
}
