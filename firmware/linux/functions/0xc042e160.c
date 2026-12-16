// 功能：把任务的指定类型 pid 转换到命名空间：从 task 的 pid 字段取 pid 结构，再调用 pid_nr_ns 得到编号。
// 名称：__task_pid_nr_ns
// 地址：0xc042e160
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__task_pid_nr_ns(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  int iVar1;
  undefined1 uStack00000000;

  if (param_3 == 0) {
    iVar1 = *(int *)(*(int *)(((uint)&param_5 & 0xffffe01f) + 0xc) + 0x224);
    param_3 = 0;
    if (iVar1 != 0) {
      param_3 = *(int *)(iVar1 + *(int *)(iVar1 + 4) * 0x10 + 0x20);
    }
  }
  if (*(int *)(param_1 + 0x224) != 0) {
    if (param_2 == 0) {
      iVar1 = 0x224;
    }
    else {
      param_1 = *(int *)(param_1 + 0x208);
      if (param_2 == 4) {
        iVar1 = 0x224;
      }
      else {
        iVar1 = param_2 * 0xc + 0x224;
      }
    }
    iVar1 = *(int *)(param_1 + iVar1);
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(uint *)(param_3 + 0x24) <= *(uint *)(iVar1 + 4)) &&
       (iVar1 = iVar1 + *(uint *)(param_3 + 0x24) * 0x10, param_3 == *(int *)(iVar1 + 0x20))) {
      return *(undefined4 *)(iVar1 + 0x1c);
    }
  }
  return 0;
}
