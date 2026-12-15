// 功能：诊断否定应答收尾。依据当前请求上下文选择直接结束或组织三字节错误记录，再通过 0x8015850 更新通道状态。
// 名称：FUN_080152a4
// 地址：0x80152a4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080152a4(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 local_a;

  local_a = 0;
  if (((DAT_20000890 == '\x01') && (((param_1 - 0x11U & 0xff) < 2 || (param_1 == 0x31)))) ||
     ((param_1 != 0 && (iVar2 = FUN_080159b0(_DAT_20000892,&local_a), iVar2 != 0)))) {
    FUN_08015850(_DAT_20000894,1);
  }
  else {
    piVar1 = _DAT_20000888;
    *(undefined1 *)*_DAT_20000888 = 0x7f;
    *(undefined1 *)(*piVar1 + 1) = DAT_20000880;
    *(char *)(*piVar1 + 2) = (char)param_1;
    *(undefined2 *)(piVar1 + 1) = 3;
    FUN_08015850(_DAT_20000894,0);
  }
  return;
}
