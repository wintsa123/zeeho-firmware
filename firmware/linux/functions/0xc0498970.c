// 功能：下穿挂载并处理自动挂载：循环 lookup_mnt 逐层进入子挂载；若 dentry 带自动挂载标志则调用 d_op->d_automount 触发挂载，-EISDIR 视为无需挂载，挂载失败返回错误码。
// 名称：follow_down
// 地址：0xc0498970
// 组件：Linux
// 反编译器：Ghidra 12.2

int follow_down(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  uint uVar4;
  uint *puVar5;

  puVar5 = (uint *)param_1[1];
  uVar4 = *puVar5;
  while( true ) {
    if ((uVar4 & 0x70000) == 0) {
      return 0;
    }
    if ((int)(uVar4 << 0xd) < 0) {
      if ((puVar5[0x16] == 0) || (pcVar3 = *(code **)(puVar5[0x16] + 0x2c), pcVar3 == (code *)0x0))
      {
                    /* WARNING: Does not return */
        pcVar3 = (code *)software_udf(2,0xc04989d6);
        (*pcVar3)();
      }
      iVar1 = (*pcVar3)(puVar5,0);
      if (iVar1 < 0) {
        if (iVar1 == -0x15) {
          return 0;
        }
        return iVar1;
      }
    }
    if (-1 < (int)(uVar4 << 0xf)) {
      return 0;
    }
    puVar2 = (undefined4 *)lookup_mnt(param_1);
    if (puVar2 == (undefined4 *)0x0) break;
    dput(param_1[1]);
    mntput(*param_1);
    *param_1 = puVar2;
    puVar5 = (uint *)*puVar2;
    if (puVar5 != (uint *)0x0) {
      lockref_get(puVar5 + 0x15);
    }
    param_1[1] = puVar5;
    uVar4 = *puVar5;
  }
  return 0;
}
