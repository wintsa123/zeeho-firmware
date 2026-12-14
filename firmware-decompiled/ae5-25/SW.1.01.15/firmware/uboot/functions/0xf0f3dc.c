// 功能：处理 echo 命令，按参数顺序向控制台输出文本并处理取消换行标记。
// 名称：FUN_00f0f3dc
// 地址：0xf0f3dc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0f3dc(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;

  bVar1 = true;
  for (iVar4 = 1; iVar4 < param_3; iVar4 = iVar4 + 1) {
    param_4 = param_4 + 1;
    puVar3 = (undefined1 *)*param_4;
    if (1 < iVar4) {
      FUN_00f19c68(0x20);
    }
    puVar2 = (undefined1 *)FUN_00f58088(puVar3,&DAT_00f62bee);
    if (puVar2 == (undefined1 *)0x0) {
      FUN_00f19c9c(puVar3);
    }
    else {
      do {
        *puVar2 = 0;
        FUN_00f19c9c(puVar3);
        puVar3 = puVar2 + 2;
        *puVar2 = 0x5c;
        puVar2 = (undefined1 *)FUN_00f58088(puVar3,&DAT_00f62bee);
      } while (puVar2 != (undefined1 *)0x0);
      FUN_00f19c9c(puVar3);
      bVar1 = false;
    }
  }
  if (bVar1) {
    FUN_00f19c68(10);
  }
  return 0;
}
