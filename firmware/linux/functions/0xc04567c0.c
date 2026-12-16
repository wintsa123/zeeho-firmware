// 功能：cgroup 控制文件写回调：按 cftype 选择 unsigned/signed 解析并调用 write_u64/write_s64，或调用自定义 write 回调，解析失败返回错误。
// 名称：cgroup_file_write
// 地址：0xc04567c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int cgroup_file_write(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar2 = *(int *)(*param_1 + 0x40);
  if (*(code **)(iVar2 + 0x80) == (code *)0x0) {
    iVar3 = *(int *)(*(int *)(*param_1 + 8) + 0x40);
    if (*(int *)(iVar2 + 0x50) != 0) {
      iVar3 = *(int *)(iVar3 + (*(int *)(*(int *)(iVar2 + 0x50) + 0x44) + 0x23) * 4);
    }
    if (*(int *)(iVar2 + 0x78) == 0) {
      if (*(int *)(iVar2 + 0x7c) == 0) {
        iVar1 = -0x16;
      }
      else {
        iVar1 = kstrtoll(param_2,0,&uStack_20);
        if (iVar1 == 0) {
          iVar2 = (**(code **)(iVar2 + 0x7c))(iVar3,iVar2,uStack_20,uStack_1c);
          goto LAB_c045680e;
        }
      }
    }
    else {
      iVar1 = kstrtoull(param_2,0,&uStack_20);
      if (iVar1 == 0) {
        iVar2 = (**(code **)(iVar2 + 0x78))(iVar3,iVar2,uStack_20,uStack_1c);
LAB_c045680e:
        if (iVar2 == 0) {
          iVar2 = param_3;
        }
        return iVar2;
      }
    }
  }
  else {
    iVar1 = (**(code **)(iVar2 + 0x80))();
  }
  return iVar1;
}
