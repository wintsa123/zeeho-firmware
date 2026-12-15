// 功能：__close_fd：关闭指定 fd：从 fdtable 取 file 并清空槽位，归还 fd 号（__put_unused_fd），调用 filp_close 关闭 file；无该 fd 返回 -EBADF。
// 名称：__close_fd
// 地址：0xc04a4900
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __close_fd(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  puVar2 = *(uint **)(param_1 + 0x10);
  if (param_2 < *puVar2) {
    iVar5 = *(int *)(puVar2[1] + param_2 * 4);
    if (iVar5 != 0) {
      uVar3 = param_2 + 0x1f;
      if (-1 < (int)param_2) {
        uVar3 = param_2;
      }
      *(undefined4 *)(puVar2[1] + param_2 * 4) = 0;
      uVar7 = puVar2[2];
      uVar6 = param_2 & 0x1f;
      iVar4 = (int)uVar3 >> 5;
      if ((int)((*(uint *)(uVar7 + iVar4 * 4) >> uVar6) << 0x1f) < 0) {
        if (-1 < (int)-param_2) {
          uVar6 = -(-param_2 & 0x1f);
        }
        *(uint *)(uVar7 + iVar4 * 4) = *(uint *)(uVar7 + iVar4 * 4) & ~(1 << (uVar6 & 0xff));
      }
      uVar1 = __put_unused_fd();
      uVar1 = filp_close(iVar5,uVar1);
      return uVar1;
    }
  }
  return 0xfffffff7;
}
