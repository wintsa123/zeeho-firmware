// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57ef8、FUN_00f48188、FUN_00f1a4a8、FUN_00f57d7c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f4874c
// 地址：0xf4874c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f4874c(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;

  *param_2 = 0;
  iVar1 = FUN_00f57ef8(param_1,0x301);
  if (iVar1 < 1) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    iVar2 = FUN_00f48188(*(undefined1 *)(param_1 + iVar1 + -1));
    if (iVar2 == 0) {
      puVar3 = (undefined1 *)0x0;
    }
    else {
      puVar3 = (undefined1 *)FUN_00f1a4a8(iVar1 + 1);
      if (puVar3 == (undefined1 *)0x0) {
        return 0xffffffff;
      }
      puVar4 = puVar3 + iVar1;
      FUN_00f57d7c(puVar3,param_1);
      do {
        iVar1 = FUN_00f48188(puVar4[-1]);
        if (iVar1 == 0) break;
        puVar4 = puVar4 + -1;
        *puVar4 = 0;
      } while (puVar4 != puVar3);
    }
  }
  *param_2 = puVar3;
  return 0;
}
