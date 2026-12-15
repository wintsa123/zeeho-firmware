// 功能：sysctl inode permission 回调：若请求包含执行类权限（param_2 最低位）且 inode 模式为普通文件（0x8000）则返回 -EACCES；grab_header 取得 header 后，若表项表存在则取 header->permissions 回调得到 mode（否则用 table->mode），调用 test_perm 检查（去掉高位标志后的请求掩码），无表项时仅禁止写请求；最后 sysctl_head_finish 返回结果。
// 名称：proc_sys_permission
// 地址：0xc04cb19c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint proc_sys_permission(ushort *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint extraout_r2;
  uint uVar2;
  code *pcVar3;

  uVar2 = param_2 << 0x1f;
  if (((int)uVar2 < 0) && (uVar2 = *param_1 & 0xf000, uVar2 == 0x8000)) {
    uVar2 = 0xfffffff3;
  }
  else {
    uVar2 = grab_header(param_1,param_2,param_2,uVar2,param_4);
    if (uVar2 < 0xfffff001) {
      if (*(int *)(param_1 + -10) == 0) {
        uVar1 = 0;
        if ((extraout_r2 & 2) != 0) {
          uVar1 = 0xfffffff3;
        }
      }
      else {
        pcVar3 = *(code **)(*(int *)(uVar2 + 0x18) + 0x3c);
        if (pcVar3 == (code *)0x0) {
          uVar1 = (uint)*(ushort *)(*(int *)(param_1 + -10) + 0xc);
        }
        else {
          uVar1 = (*pcVar3)();
        }
        uVar1 = test_perm(uVar1,extraout_r2 & 0xffffff7f);
      }
      sysctl_head_finish(uVar2);
      uVar2 = uVar1;
    }
  }
  return uVar2;
}
