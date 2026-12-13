// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_00f4428c
// 地址：0xf4428c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f4428c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_44;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [20];
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;

  local_44 = param_1;
  iVar1 = FUN_00f41a78(auStack_34,&local_44,0);
  if (iVar1 == 0) {
    local_1c = auStack_40;
    local_18 = 0xf9879e;
    iVar1 = FUN_00f4296c(auStack_34,local_44);
    if (iVar1 == 0) {
      if (local_20 == 0) {
        iVar1 = 6;
      }
      else if (param_2 != 0) {
        FUN_00f41640(auStack_34,param_2);
      }
    }
  }
  return iVar1;
}
