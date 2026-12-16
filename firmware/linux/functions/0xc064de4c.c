// 功能：注册 xt 表：kmemdup 复制 0x40 字节表模板，持协议族 xt 锁检查重名，分配命名空间表项并调用 xt_replace_table 安装初始规则，失败释放并返回错误指针。
// 名称：xt_register_table
// 地址：0xc064de4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * xt_register_table(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *apiStack_2c [2];

  piVar1 = (int *)kmemdup(param_2,0x40,0x24000c0);
  piVar5 = (int *)&DAT_fffffff4;
  if (piVar1 != (int *)0x0) {
    mutex_lock(_DAT_c084d0cc + (uint)*(byte *)(piVar1 + 5) * 0x1c);
    uVar7 = (uint)*(byte *)(piVar1 + 5);
    piVar5 = *(int **)(param_1 + (uVar7 + 200) * 8);
    piVar6 = (int *)(param_1 + (uVar7 + 200) * 8);
    if (piVar5 != piVar6) {
      do {
        iVar2 = strcmp((char *)(piVar5 + 8),(char *)(piVar1 + 8));
        if (iVar2 == 0) {
          apiStack_2c[0] = (int *)0xffffffef;
          goto LAB_c064dec0;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != piVar6);
    }
    piVar1[3] = param_3;
    iVar3 = xt_replace_table(piVar1,0,param_4,apiStack_2c);
    iVar2 = _DAT_c084d0cc;
    if (iVar3 != 0) {
      *(undefined4 *)(piVar1[3] + 8) = *(undefined4 *)(piVar1[3] + 4);
      iVar4 = *(byte *)(piVar1 + 5) + 200;
      iVar3 = *(int *)(param_1 + iVar4 * 8);
      *(int **)(iVar3 + 4) = piVar1;
      *piVar1 = iVar3;
      piVar1[1] = param_1 + iVar4 * 8;
      *(int **)(param_1 + iVar4 * 8) = piVar1;
      mutex_unlock(iVar2 + (uint)*(byte *)(piVar1 + 5) * 0x1c);
      return piVar1;
    }
    uVar7 = (uint)*(byte *)(piVar1 + 5);
LAB_c064dec0:
    mutex_unlock(_DAT_c084d0cc + uVar7 * 0x1c);
    kfree(piVar1);
    piVar5 = apiStack_2c[0];
  }
  return piVar5;
}
