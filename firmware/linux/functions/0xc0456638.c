// 功能：清除 css 的控制文件目录：若未处于 populated 状态则标记清理并遍历子系统 cftype，逐个删除文件。
// 名称：css_clear_dir
// 地址：0xc0456638
// 组件：Linux
// 反编译器：Ghidra 12.2

void css_clear_dir(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;

  if (-1 < (int)(param_1[0xf] << 0x1c)) {
    return;
  }
  param_1[0xf] = param_1[0xf] & 0xfffffff7;
  uVar2 = *param_1;
  piVar1 = *(int **)(param_1[1] + 0x6c);
  if (piVar1 != (int *)(param_1[1] + 0x6c)) {
    do {
      cgroup_addrm_files(param_1,uVar2,piVar1 + -0x15,0);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)(param_1[1] + 0x6c));
  }
  return;
}
