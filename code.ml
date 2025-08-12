(* Function to calculate the mean *)
let mean arr =
  let sum = List.fold_left (+) 0 arr in
  float_of_int sum /. float_of_int (List.length arr)

(* Function to calculate the median *)
let median arr =
  let sorted_arr = List.sort compare arr in
  let len = List.length sorted_arr in
  if len mod 2 = 0 then
    let mid1 = List.nth sorted_arr (len / 2 - 1) in
    let mid2 = List.nth sorted_arr (len / 2) in
    (float_of_int (mid1 + mid2)) /. 2.0
  else
    float_of_int (List.nth sorted_arr (len / 2))

(* Function to calculate the mode *)
let mode arr =
  let counts = List.fold_left (fun acc x -> 
    if List.mem_assoc x acc then
      let count = List.assoc x acc in
      (x, count + 1) :: (List.remove_assoc x acc)
    else
      (x, 1) :: acc
  ) [] arr in
  let most_frequent = List.fold_left (fun (max_elem, max_count) (elem, count) ->
    if count > max_count then (elem, count) else (max_elem, max_count)
  ) (0, 0) counts in
  fst most_frequent

let () =
  let arr = [1; 2; 2; 3; 4; 4; 4; 5; 5] in
  Printf.printf "Mean: %.2f\n" (mean arr);
  Printf.printf "Median: %.2f\n" (median arr);
  Printf.printf "Mode: %d\n" (mode arr)
