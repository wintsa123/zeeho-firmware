// 功能：request_key_auth 类型的 read 回调：从 payload 取得授权结构中的描述信息，按用户缓冲大小用 arm_copy_to_user 拷贝请求 key 的描述字符串并返回长度。
// 名称：request_key_auth_read
// 地址：0xc0503148
// 组件：Linux
// 反编译器：Ghidra 12.2

uint request_key_auth_read(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_10;

  iVar3 = *(int *)(param_1 + 0x54);
  if (iVar3 == 0) {
    uVar2 = 0xffffff80;
  }
  else {
    uVar2 = *(uint *)(iVar3 + 0x10);
    if (param_2 != 0 && param_3 != 0) {
      if (uVar2 <= param_3) {
        param_3 = uVar2;
      }
      uVar1 = *(uint *)(((uint)&uStack_10 & 0xffffe000) + 8);
      if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar1) {
        uVar1 = 0;
      }
      if (uVar1 == 0) {
        uStack_10 = param_4;
        param_3 = arm_copy_to_user(param_2,*(undefined4 *)(iVar3 + 0xc));
      }
      if (param_3 != 0) {
        uVar2 = 0xfffffff2;
      }
    }
  }
  return uVar2;
}
